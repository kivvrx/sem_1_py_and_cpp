def check(x):
    mn = 9
    mx = 0
    while x > 0:
        d = x % 10
        mn = min(mn, d)
        mx = max(mx, d)
        x //= 10
    return mx - mn


def main():
    t = int(input())
    answers = []

    for _ in range(t):
        l, r = map(int, input().split())

        best = l
        bestraz = check(l)

        limit = min(r, l + 100)

        for x in range(l, limit + 1):
            cur = check(x)
            if cur > bestraz:
                bestraz = cur
                best = x
            if bestraz == 9:
                break

        answers.append(best)

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
