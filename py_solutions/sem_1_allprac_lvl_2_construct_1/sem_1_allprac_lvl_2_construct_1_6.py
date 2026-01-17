def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))
        b = list(map(int, input().split()))

        A_cnt = {}
        B_cnt = {}

        i = 0
        while i < n:
            j = i
            while j < n and a[j] == a[i]:
                j += 1
            A_cnt[a[i]] = max(A_cnt.get(a[i], 0), j - i)
            i = j

        i = 0
        while i < n:
            j = i
            while j < n and b[j] == b[i]:
                j += 1
            B_cnt[b[i]] = max(B_cnt.get(b[i], 0), j - i)
            i = j

        ans = 1

        for x in A_cnt:
            ans = max(ans, A_cnt.get(x, 0) + B_cnt.get(x, 0))

        for x in B_cnt:
            ans = max(ans, A_cnt.get(x, 0) + B_cnt.get(x, 0))

        answers.append(ans)

    for x in answers:
        print(x)


if __name__ == "__main__":
    main()
