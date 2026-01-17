def main():
    n = int(input())
    s = input()

    for i in range(n - 1):
        if s[i] != s[i + 1]:
            print("YES")
            print(s[i] + s[i + 1])
            return

    print("NO")


if __name__ == "__main__":
    main()
