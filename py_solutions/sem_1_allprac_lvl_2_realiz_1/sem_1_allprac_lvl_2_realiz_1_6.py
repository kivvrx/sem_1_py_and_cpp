def main():
    n = int(input())
    a = list(map(int,input().split()))
    end = -1
    for i in range(1,n):
        if a[i] < a[i-1]:
            end = i
            break
    if end == -1:
        print(0)
        return
    if a[end] > a[0]:
        print(-1)
        return
    for i in range(end+1,n):
        if a[i] < a[i-1] or a[i] > a[0]:
            print(-1)
            return
    print(n-end)       
    

if __name__ == '__main__':
    main()
