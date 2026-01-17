def gcdll(a, b):
    return a if b == 0 else gcdll(b, a % b)


def main():
    t = int(input())
    answers = []

    for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))

        m = min(a)

        g = 0
        for x in a:
            g = gcdll(g, x - m)

        if g == 0:
            answers.append(-1)
        else:
            answers.append(g)

    for x in answers:
        print(x)


if __name__ == "__main__":
    main()
