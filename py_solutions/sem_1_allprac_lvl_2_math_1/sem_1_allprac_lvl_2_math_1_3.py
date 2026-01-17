def check(a):
    if a > 9:
        return a + (a-1)//9
    else:
        return a

def main():
    t = int(input())
    lst = []
    for i in range(t):
        s = int(input())
        lst.append(check(s))
    for j in lst:
        print(j)
        

if __name__ == '__main__':
    main()
