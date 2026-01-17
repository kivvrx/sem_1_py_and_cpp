def main():
    a,b,c,d = map(int, input().split())
    res = ''
    p = a 
    t = c
    Misha = max(3*p/10,p-(p/250)*t)
    p = b 
    t = d
    Vasya = max(3*p/10,p-(p/250)*t)
    if Misha == Vasya: 
        res = 'Tie'
    else:
        res = "Misha" if Misha > Vasya else "Vasya"
    print(res)
    
if __name__ == '__main__':
    main()
