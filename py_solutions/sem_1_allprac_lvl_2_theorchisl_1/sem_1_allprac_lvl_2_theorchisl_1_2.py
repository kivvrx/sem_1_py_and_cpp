def main():
    t = int(input())
    ans = []

    for _ in range(t):
        n = int(input())

        x = n
        while x % 2 == 0:
            x //= 2

        if x == 1:
            ans.append("NO")
        else:
            ans.append("YES")

    for s in ans:
        print(s)


if __name__ == "__main__":
    main()
