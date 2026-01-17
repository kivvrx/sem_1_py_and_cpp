def main():
    n = int(input())
    a = list(map(int, input().split()))

    c25 = 0
    c50 = 0

    for x in a:
        if x == 25:
            c25 += 1

        elif x == 50:
            if c25 == 0:
                print("NO")
                return
            c25 -= 1
            c50 += 1

        else:  # x == 100
            if c50 > 0 and c25 > 0:
                c50 -= 1
                c25 -= 1
            elif c25 >= 3:
                c25 -= 3
            else:
                print("NO")
                return

    print("YES")


if __name__ == "__main__":
    main()
