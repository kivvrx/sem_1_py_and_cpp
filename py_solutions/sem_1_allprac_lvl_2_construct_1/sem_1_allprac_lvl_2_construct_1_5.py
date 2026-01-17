def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n, a, b = map(int, input().split())
        p = []

        if (a < 0 or b < 0 or
            a > n - 2 or b > n - 2 or
            abs(a - b) > 1 or
            a + b > n - 2):
            ans.append([-1])
            continue

        if a == b:
            small = b
            big = a
        else:
            small = (b + 1 if a > b else b - 1)
            big = (a - 1 if a > b else a + 1)

        sml = list(range(1, small + 1))

        bg = []
        k = n
        chk = n - big
        while k != chk:
            bg.append(k)
            k -= 1

        startBig = (a < b or a == b)

        iL = 0
        iR = 0

        for i in range(big + small):
            wantBig = ((i % 2 == 0) == startBig)
            if wantBig:
                p.append(bg[iR])
                iR += 1
            else:
                p.append(sml[iL])
                iL += 1

        used = [False] * (n + 1)
        for x in p:
            used[x] = True

        if a == b:
            for x in range(n, 0, -1):
                if not used[x]:
                    p.append(x)
        elif a > b:
            for x in range(n, 0, -1):
                if not used[x]:
                    p.append(x)
        else:
            for x in range(1, n + 1):
                if not used[x]:
                    p.append(x)

        ans.append(p)

    for arr in ans:
        print(*arr)



if __name__ == "__main__":
    main()
