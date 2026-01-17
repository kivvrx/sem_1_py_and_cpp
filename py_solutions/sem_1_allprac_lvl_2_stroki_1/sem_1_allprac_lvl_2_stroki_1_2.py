def main():
    k = int(input())
    answers = []

    for _ in range(k):
        n = int(input())
        s = input().strip()
        t = input().strip()

        diff = []
        for i in range(n):
            if s[i] != t[i]:
                diff.append(i)

        if len(diff) != 2:
            answers.append("No")
            continue

        p, q = diff[0], diff[1]

        if s[p] == s[q] and t[p] == t[q]:
            answers.append("Yes")
        else:
            answers.append("No")

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
