def main():
    t = int(input())
    ans = []
    for _ in range(t):
        n, a, b, c, d = map(int, input().split())
        min_check = n * (a - b)
        max_check = n * (a + b)
        min_now = c - d
        max_now = c + d
        if min_check <= max_now and max_check >= min_now:
            ans.append("Yes")
        else:
            ans.append("No")
    for a in ans:
        print(a)


if __name__ == '__main__':
    main()
