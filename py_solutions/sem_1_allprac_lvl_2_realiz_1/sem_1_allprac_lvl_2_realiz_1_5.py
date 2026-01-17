def main():
    n = int(input())
    pos = [0]*(n+1)
    values = list(map(int,input().split()))
    for i,value in enumerate(values, start=1):
        pos[value] = i
    t = int(input())
    vasya_sum = 0
    petya_sum = 0
    tests = list(map(int, input().split()))
    for test in tests:
        p = pos[test]
        vasya_sum += p
        petya_sum += n - p + 1
    print(vasya_sum, petya_sum)

if __name__ == '__main__':
    main()
