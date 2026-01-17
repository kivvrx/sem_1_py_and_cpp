def main():
    T = int(input())
    answers = []

    for _ in range(T):
        s = input().strip()
        n = len(s)

        cnt0 = 0
        cnt1 = 0
        for c in s:
            if c == '0':
                cnt0 += 1
            else:
                cnt1 += 1

        m = 0
        z = cnt0
        o = cnt1

        for i in range(n):
            if s[i] == '0':
                if o == 0:
                    break
                o -= 1
            else:
                if z == 0:
                    break
                z -= 1
            m += 1

        answers.append(n - m)

    for x in answers:
        print(x)


if __name__ == "__main__":
    main()
