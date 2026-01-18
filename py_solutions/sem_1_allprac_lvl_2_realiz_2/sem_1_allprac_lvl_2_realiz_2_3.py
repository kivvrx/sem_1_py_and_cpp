def main():
    n = int(input())
    t = list(input().strip())

    divs = []
    for d in range(1, n + 1):
        if n % d == 0:
            divs.append(d)

    for d in divs:
        t[:d] = reversed(t[:d])

    print("".join(t))


if __name__ == "__main__":
    main()
