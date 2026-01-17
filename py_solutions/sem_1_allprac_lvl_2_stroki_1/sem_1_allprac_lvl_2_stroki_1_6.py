def check(route, s1, s2):
    p1 = route.find(s1)
    if p1 == -1:
        return False

    p2 = route.find(s2, p1 + len(s1))
    if p2 == -1:
        return False

    return True


def main():
    route = input().strip()
    s1 = input().strip()
    s2 = input().strip()

    rev = route[::-1]

    fwd = check(route, s1, s2)
    bwd = check(rev, s1, s2)

    if fwd and bwd:
        print("both")
    elif fwd:
        print("forward")
    elif bwd:
        print("backward")
    else:
        print("fantasy")


if __name__ == "__main__":
    main()
