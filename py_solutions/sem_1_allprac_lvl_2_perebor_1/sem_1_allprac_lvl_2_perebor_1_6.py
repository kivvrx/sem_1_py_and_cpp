def main():
    n, m = map(int, input().split())
    price = list(map(int, input().split()))

    # список множеств как vector<set<int>>
    adj = [set() for _ in range(n)]

    for _ in range(m):
        u, v = map(int, input().split())
        u -= 1
        v -= 1
        adj[u].add(v)
        adj[v].add(u)

    min_sum = -1

    # перебираем все пары (u, v)
    for u in range(n):
        for v in adj[u]:
            if u >= v:
                continue  # чтобы не повторять пары

            # ищем общих соседей w
            for w in adj[u]:
                if w == v:
                    continue
                if w in adj[v]:
                    total = price[u] + price[v] + price[w]
                    if min_sum == -1 or total < min_sum:
                        min_sum = total

    print(min_sum)


if __name__ == "__main__":
    main()
