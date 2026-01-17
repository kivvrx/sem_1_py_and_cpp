def main():
    n,k = map(int,input().split())
    mid = (n + 1) // 2
    res = 0
    if k <= mid:
        res = 2*k - 1
    else:
        res = 2*(k-mid)
    print(res)

if __name__ == '__main__':
    main()
