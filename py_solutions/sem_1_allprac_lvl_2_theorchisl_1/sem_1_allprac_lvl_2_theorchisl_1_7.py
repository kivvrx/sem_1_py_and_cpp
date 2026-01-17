def main():
    t = int(input())
    ans = []

    for _ in range(t):
        x, y = map(int, input().split())
        d = x - y

        if d == 1:
            ans.append("NO")
        else:
            ans.append("YES")

    for s in ans:
        print(s)


if __name__ == "__main__":
    main()
