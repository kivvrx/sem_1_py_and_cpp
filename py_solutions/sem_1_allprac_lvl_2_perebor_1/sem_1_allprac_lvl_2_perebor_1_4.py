def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))
        b = list(map(int, input().split()))

        l = 0
        r = n - 1

        # первая позиция где отличаются
        while l < n and a[l] == b[l]:
            l += 1

        # последняя позиция где отличаются
        while r >= 0 and a[r] == b[r]:
            r -= 1

        # расширяем влево
        while l > 0 and a[l - 1] <= b[l]:
            l -= 1

        # расширяем вправо
        while r + 1 < n and a[r + 1] >= b[r]:
            r += 1

        answers.append((l + 1, r + 1))

    for l, r in answers:
        print(l, r)


if __name__ == "__main__":
    main()
