def main():
    n = int(input())
    a = [0] + list(map(int, input().split()))  # 1 индексацию

    best = -1

    for x in range(1, n + 1):
        total = 0

        for i in range(1, n + 1):
            cost = abs(x - i) + (i - 1) + abs(x - 1)
            total += 2 * a[i] * cost

        if best == -1 or total < best:
            best = total

    print(best)


if __name__ == "__main__":
    main()
