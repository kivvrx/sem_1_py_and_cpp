def main():
    n = int(input())
    a = list(map(int, input().split()))
    summ = sum(a)
    count = 0
    if summ % 2 == 0:
        for x in a:
            if x % 2 == 0:
                count += 1
    else:
        for x in a:
            if x % 2 == 1:
                count += 1
    print(count)

if __name__ == '__main__':
    main()
