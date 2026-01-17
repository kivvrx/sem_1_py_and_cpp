def main():
    t = int(input())
    ans = []

    for _ in range(t):
        a, b = map(int, input().split())

        if a == b:
            ans.append((0, 0))
            continue

        d = abs(a - b)
        r = a % d

        steps_down = r
        steps_up = d - r

        ans.append((d, min(steps_down, steps_up)))

    for d, steps in ans:
        print(d, steps)


if __name__ == "__main__":
    main()
