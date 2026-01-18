def value(c):
    if c in ('Q', 'q'):
        return 9
    if c in ('R', 'r'):
        return 5
    if c in ('B', 'b'):
        return 3
    if c in ('N', 'n'):
        return 3
    if c in ('P', 'p'):
        return 1
    return 0


def main():
    white = 0
    black = 0

    for _ in range(8):
        s = input().strip()
        for c in s:
            v = value(c)
            if c.isupper():
                white += v
            elif c.islower():
                black += v

    if white > black:
        print("White")
    elif black > white:
        print("Black")
    else:
        print("Draw")


if __name__ == "__main__":
    main()
