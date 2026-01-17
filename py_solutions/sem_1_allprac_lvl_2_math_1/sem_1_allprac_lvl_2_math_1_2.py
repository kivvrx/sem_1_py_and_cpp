def check(n):
    if n == 1:
        return 0
    a = 0  
    b = 0
    while n % 2 == 0:
        a += 1
        n //= 2

    while n % 3 == 0:
        b += 1
        n //= 3

    if n != 1 or b < a:
        return -1
    
    return b + (b - a)


def main():
    t = int(input())
    ans = []
    
    for _ in range(t):
        n = int(input())
        ans.append(check(n))
    
    for a in ans:
        print(a)

if __name__ == '__main__':
    main()
