def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n, k = map(int, input().split())
        a = list(map(int, input().split()))

        m = (n + 1) // 2          # позиция медианы в группе
        step = n - m + 1          # шаг между медианами
        idx = n * k - step        # индекс первой медианы с конца

        total = 0
        for _ in range(k):
            total += a[idx]
            idx -= step

        ans.append(total)

    for x in ans:
        print(x)


if __name__ == "__main__":
    main()
