def beats(a, b):
    return (
        (a == "rock" and b == "scissors") or
        (a == "scissors" and b == "paper") or
        (a == "paper" and b == "rock")
    )


def main():
    f = input().strip()
    m = input().strip()
    s = input().strip()

    if beats(f, m) and beats(f, s):
        print("F")
        return

    if beats(m, f) and beats(m, s):
        print("M")
        return

    if beats(s, f) and beats(s, m):
        print("S")
        return

    print("?")


if __name__ == "__main__":
    main()
