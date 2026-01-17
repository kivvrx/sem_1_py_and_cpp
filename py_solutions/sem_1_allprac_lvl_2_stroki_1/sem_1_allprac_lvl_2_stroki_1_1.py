def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n, k = map(int, input().split())
        s = input().strip()

        cnt = [0] * 26
        for c in s:
            cnt[ord(c) - ord('a')] += 1

        odd = 0
        for x in cnt:
            if x % 2 == 1:
                odd += 1

        if odd <= k + 1:
            answers.append("YES")
        else:
            answers.append("NO")

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
