def main():
    n = int(input())
    s = []

    for i in range(n):
        if (i // 2) % 2 == 0:
            s.append('a')
        else:
            s.append('b')

    print("".join(s))


if __name__ == "__main__":
    main()
