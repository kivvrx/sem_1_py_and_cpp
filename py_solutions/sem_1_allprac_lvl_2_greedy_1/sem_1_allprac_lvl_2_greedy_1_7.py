def main():
    n = int(input())
    a = list(map(int, input().split()))

    a.sort()

    max_freq = 1
    current = 1

    for i in range(1, n):
        if a[i] == a[i - 1]:
            current += 1
        else:
            if current > max_freq:
                max_freq = current
            current = 1

    if current > max_freq:
        max_freq = current

    print(max_freq)


if __name__ == "__main__":
    main()
