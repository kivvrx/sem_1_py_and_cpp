def main():
    t = int(input())
    results = []
    
    for _ in range(t):
        n, l, r = map(int, input().split())
        a = [0] * (n + 1)
        ok = True
        
        for i in range(1, n + 1):
            k_min = (l + i - 1) // i
            k_max = r // i
            
            if k_min > k_max:
                ok = False
                break
                
            a[i] = k_min * i
        
        if not ok:
            results.append("NO")
        else:
            results.append("YES")
            results.append(' '.join(map(str, a[1:n+1])))
    
    for line in results:
        print(line)



if __name__ == "__main__":
    main()
