def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n, k = map(int, input().split())

        if n % 2 == 0:
            pos = ((k - 1) % n) + 1
            answers.append(pos)
        else:
            jump_period = n // 2
            j = (k - 1) // jump_period
            pos = ((k - 1 + j) % n) + 1
            answers.append(pos)

    for x in answers:
        print(x)


if __name__ == "__main__":
    main()
