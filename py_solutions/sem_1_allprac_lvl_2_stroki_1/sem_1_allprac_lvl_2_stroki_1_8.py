def main():
    q = int(input())
    answers = []

    for _ in range(q):
        s = input().strip()
        t = input().strip()

        seenS = [False] * 26
        seenT = [False] * 26

        for c in s:
            seenS[ord(c) - ord('a')] = True
        for c in t:
            seenT[ord(c) - ord('a')] = True

        ok = False
        for i in range(26):
            if seenS[i] and seenT[i]:
                ok = True
                break

        if ok:
            answers.append("YES")
        else:
            answers.append("NO")

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
