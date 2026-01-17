def main():
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    ans = 0

    for l in range(n):
        curA = 0
        curB = 0
        for r in range(l, n):
            curA |= a[r]
            curB |= b[r]
            ans = max(ans, curA + curB)

    print(ans)


if __name__ == "__main__":
    main()
