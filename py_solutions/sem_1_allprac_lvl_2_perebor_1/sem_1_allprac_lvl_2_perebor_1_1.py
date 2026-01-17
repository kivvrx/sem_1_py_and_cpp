def main():
    n = int(input())
    a = list(map(int, input().split()))

    m = int(input())
    b = list(map(int, input().split()))

    maxdiv = 0
    count = 0

    for x in a:
        for y in b:
            if y % x == 0:
                div = y // x
                if div > maxdiv:
                    maxdiv = div
                    count = 1
                elif div == maxdiv:
                    count += 1

    print(count)


if __name__ == "__main__":
    main()
