def main():
    n = int(input())
    a = list(map(int, input().split()))

    if n == 1:
        print(-1)
        return

    # перебор масок
    for mask in range(1, (1 << n) - 1):
        sumG = 0
        sumA = 0
        G = []

        for i in range(n):
            if mask & (1 << i):
                sumG += a[i]
                G.append(i + 1)
            else:
                sumA += a[i]

        if sumG != sumA:
            print(len(G))
            print(*G)
            return

    print(-1)


if __name__ == "__main__":
    main()
