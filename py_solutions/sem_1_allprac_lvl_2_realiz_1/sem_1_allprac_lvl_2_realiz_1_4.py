import bisect

t = int(input())
ans = []

for _ in range(t):
    n, c = input().split()
    n = int(n)
    s = input().strip()
    green_pos = []
    for j in range(n):
        if s[j] == 'g':
            green_pos.append(j)
    
    res = 0
    for i in range(n):
        if s[i] != c:
            continue
        pos = bisect.bisect_left(green_pos, i)
        if pos < len(green_pos):
            res = max(res, green_pos[pos] - i)
        else:
            res = max(res, green_pos[0] + n - i)
    
    ans.append(res)

for a in ans:
    print(a)
