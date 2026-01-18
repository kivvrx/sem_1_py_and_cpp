def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n = int(input())
        h = list(map(int, input().split()))

        ok = True
        for i in range(n):
            if h[i] < i:
                ok = False
                break

        ans.append("YES" if ok else "NO")

    for s in ans:
        print(s)


if __name__ == "__main__":
    main()
