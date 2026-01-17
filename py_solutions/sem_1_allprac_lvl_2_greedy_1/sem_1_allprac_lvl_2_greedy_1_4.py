def main():
    n, l, r = map(int, input().split())

    min_sum = (n - l) * 1 + ((1 << l) - 1)

    max_sum = ((1 << r) - 1) + (n - r) * (1 << (r - 1))

    print(min_sum, max_sum)


if __name__ == "__main__":
    main()
