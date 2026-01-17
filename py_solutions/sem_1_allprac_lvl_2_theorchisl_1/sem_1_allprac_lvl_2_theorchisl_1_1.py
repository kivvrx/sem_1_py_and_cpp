def main():
    n = int(input())

    if n >= 0:
        print(n)
        return

    # n < 0
    a = int(n / 10)                     # удалить последнюю цифру усечение к нулю
    b = int(n / 100) * 10 + (n % 10)    # удалить предпоследнюю цифру

    print(max(n, a, b))


if __name__ == "__main__":
    main()
