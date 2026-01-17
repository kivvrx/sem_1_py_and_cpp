def main():
    n = int(input())
    a = list(map(int,input().split()))
    sum = 0
    minn = float('inf')
    for i in range(n):
        sum += a[i]
        if a[i] % 2 == 1 and a[i] < minn:
            minn = a[i]
    if sum % 2 == 0:
        print(sum)
    else:
        print(sum - minn)

if __name__ == '__main__':
    main()
