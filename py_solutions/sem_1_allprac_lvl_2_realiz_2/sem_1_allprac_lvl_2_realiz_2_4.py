def main():
    n, m = map(int, input().split())
    a = [input().strip() for _ in range(n)]

    max_in_col = ['0'] * m

    for j in range(m):
        mx = '0'
        for i in range(n):
            if a[i][j] > mx:
                mx = a[i][j]
        max_in_col[j] = mx

    successful = 0

    for i in range(n):
        ok = False
        for j in range(m):
            if a[i][j] == max_in_col[j]:
                ok = True
                break
        if ok:
            successful += 1

    print(successful)


if __name__ == "__main__":
    main()
