def main():
    a, b, s = map(int, input().split())
    dist = abs(a) + abs(b)

    if s < dist:
        print("No")
    elif (s - dist) % 2 == 0:
        print("Yes")
    else:
        print("No")


if __name__ == "__main__":
    main()
