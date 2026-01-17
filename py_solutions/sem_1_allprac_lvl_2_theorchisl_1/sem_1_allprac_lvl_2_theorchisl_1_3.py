def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))

        parity = a[0] % 2
        ok = True

        for i in range(1, n):
            if a[i] % 2 != parity:
                ok = False
                break

        if ok:
            ans.append("YES")
        else:
            ans.append("NO")

    for s in ans:
        print(s)


if __name__ == "__main__":
    main()
