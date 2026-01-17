def main():
    n = int(input())
    x = list(map(int, input().split()))

    for i in range(n):
        if i == 0:
            mini = x[1] - x[0]
        elif i == n - 1:
            mini = x[n - 1] - x[n - 2]
        else:
            mini = min(x[i] - x[i - 1], x[i + 1] - x[i])

        maxi = max(x[i] - x[0], x[n - 1] - x[i])

        print(mini, maxi)


if __name__ == "__main__":
    main()
