def main():
    t = int(input())
    anss = []
    
    for _ in range(t):
        n, k = map(int, input().split())
        
        if n < k:
            ans = k - n
        else:
            if (n + k) % 2 == 0:
                ans = 0
            else:
                ans = 1
        
        anss.append(ans)
    
    for a in anss:
        print(a)



if __name__ == "__main__":
    main()
