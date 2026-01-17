def pos(c):
    return 'R' if c == 'B' else 'B'

def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n = int(input())
        s = list(input())

        all_q = True
        for c in s:
            if c != '?':
                all_q = False
                break

        if all_q:
            for i in range(n):
                s[i] = 'B' if i % 2 == 0 else 'R'
            ans.append(''.join(s))
            continue

        first_known = -1
        for i in range(n):
            if s[i] != '?':
                first_known = i
                break

        for i in range(first_known - 1, -1, -1):
            if s[i] == '?':
                s[i] = pos(s[i + 1])

        for i in range(first_known + 1, n):
            if s[i] == '?':
                s[i] = pos(s[i - 1])

        ans.append(''.join(s))

    for a in ans:
        print(a)

if __name__ == "__main__":
    main()
