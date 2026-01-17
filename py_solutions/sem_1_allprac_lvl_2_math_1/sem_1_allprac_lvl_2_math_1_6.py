def main():
    t = int(input())
    ans = []
    
    for _ in range(t):
        n, r = map(int, input().split())
        
        if r >= n:
            # Сумма 1 + 2 + ... + (n-1) и ещё +1
            result = n * (n - 1) // 2 + 1
        else:
            # Сумма 1 + 2 + ... + r
            result = r * (r + 1) // 2
        
        ans.append(result)
    
    for a in ans:
        print(a)


if __name__ == "__main__":
    main()
