def main():
    n = int(input())
    num = list(map(int,input().split()))
    count = 0
    min_elem = float('inf')
    res = ''
    for i in range(len(num)):
        if num[i] < min_elem:
            count = 1
            min_elem = num[i]
            res = i+1
        elif num[i] == min_elem:
            count += 1
    if count != 1: 
        res = 'Still Rozdil'
    print(res)
if __name__ == '__main__':
    main()