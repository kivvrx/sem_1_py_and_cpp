def main():
    t = int(input())
    anss = []
    
    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))
        
        summ = sum(a[:n-1])
        
        summ_island = 0
        l = 0
        r = 0
        seen_pos = False
        
        i = 0
        while i < n - 1:
            if a[i] != 0:
                l = i
                seen_pos = True
                i += 1
                continue
            
            while i < n - 1 and a[i] == 0:
                r = i
                i += 1
            
            if seen_pos:
                summ_island += r - l
        
        anss.append(summ + summ_island)
    
    for aa in anss:
        print(aa)


if __name__ == "__main__":
    main()
