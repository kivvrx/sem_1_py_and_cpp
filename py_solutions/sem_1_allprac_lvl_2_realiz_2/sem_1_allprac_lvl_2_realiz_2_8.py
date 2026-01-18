def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n, m, sx, sy, d = map(int, input().split())

        path1 = (sx - d > 1) and (sy + d < m)
        path2 = (sy - d > 1) and (sx + d < n)

        if path1 or path2:
            answers.append(n + m - 2)
        else:
            answers.append(-1)

    for x in answers:
        print(x)


if __name__ == "__main__":
    main()
