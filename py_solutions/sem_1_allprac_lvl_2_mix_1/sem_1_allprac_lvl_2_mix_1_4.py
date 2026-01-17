def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))

        freq = [0] * 26
        s = ["?"] * n

        for i in range(n):
            need = a[i]
            for c in range(26):
                if freq[c] == need:
                    s[i] = chr(ord('a') + c)
                    freq[c] += 1
                    break

        answers.append("".join(s))

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
