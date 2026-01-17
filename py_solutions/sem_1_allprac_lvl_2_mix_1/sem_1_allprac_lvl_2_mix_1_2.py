def main():
    n, a, x, b, y = map(int, input().split())

    while True:
        if a == b:
            print("YES")
            return

        if a == x or b == y:
            break

        # a движется вперёд по кругу
        a = 1 if a == n else a + 1

        # b движется назад по кругу
        b = n if b == 1 else b - 1

    print("NO")


if __name__ == "__main__":
    main()
