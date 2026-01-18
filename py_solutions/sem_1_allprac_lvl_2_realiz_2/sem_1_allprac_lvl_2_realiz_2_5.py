def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        s = input().strip()

        ok = True
        i = 0

        while i < n:
            if s[i] == 'W':
                i += 1
                continue

            j = i
            hasR = False
            hasB = False

            while j < n and s[j] != 'W':
                if s[j] == 'R':
                    hasR = True
                if s[j] == 'B':
                    hasB = True
                j += 1

            if not (hasR and hasB):
                ok = False

            i = j

        answers.append("YES" if ok else "NO")

    for ans in answers:
        print(ans)


if __name__ == "__main__":
    main()
