def main():
    n,k = map(int, input().split())
    res = -float('inf')
    for x in range(n):
        f,t = map(int, input().split())
        if t > k:
            res = max(res,f - (t-k))
        else:
            res = max(res,f)
    print (res)
    
if __name__ == '__main__':
    main()