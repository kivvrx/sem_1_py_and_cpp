def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))

        freq = {}
        for x in a:
            freq[x] = freq.get(x, 0) + 1

        if len(freq) == 1:
            answers.append("Yes")
            continue

        if len(freq) > 2:
            answers.append("No")
            continue

        mx = max(freq.values())
        limit = (n + 1) // 2

        if mx == limit:
            answers.append("Yes")
        else:
            answers.append("No")

    for s in answers:
        print(s)


if __name__ == "__main__":
    main()
