import math
from functools import reduce

def gcd_list(lst):
    return reduce(math.gcd, lst)

def solve():
    t = int(input())
    ans = []
    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))
        
        found = False
        #1 нечётные красный чётные синий
        red1 = [a[i] for i in range(n) if i % 2 == 0]  
        blue1 = [a[i] for i in range(n) if i % 2 == 1] 
        
        if red1:
            g1 = gcd_list(red1)
            if all(x % g1 != 0 for x in blue1):
                ans.append(g1)
                found = True
                continue
        
        #2: нечётные синий чётные красный
        red2 = [a[i] for i in range(n) if i % 2 == 1]  
        blue2 = [a[i] for i in range(n) if i % 2 == 0]
        
        if red2:
            g2 = gcd_list(red2)
            if all(x % g2 != 0 for x in blue2):
                ans.append(g2)
                found = True
                continue
        
        if not found:
            ans.append(0)
    for a in ans:
        print(a)

if __name__ == '__main__':
    solve()
