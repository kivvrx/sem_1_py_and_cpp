def main():
    n, m = map(int, input().split())

    seat = [0] * (4 * n + 1)

    id_ = 1

    for row in range(1, n + 1):
        if id_ > m:
            break
        seat[(row - 1) * 2 + 1] = id_
        id_ += 1
        if id_ > m:
            break
        seat[(row - 1) * 2 + 2] = id_
        id_ += 1

    for row in range(1, n + 1):
        if id_ > m:
            break
        seat[2 * n + (row - 1) * 2 + 1] = id_
        id_ += 1
        if id_ > m:
            break
        seat[2 * n + (row - 1) * 2 + 2] = id_
        id_ += 1

    out = []

    for row in range(1, n + 1):
        L_no  = 2 * n + (row - 1) * 2 + 1
        L_win = (row - 1) * 2 + 1
        R_no  = 2 * n + (row - 1) * 2 + 2
        R_win = (row - 1) * 2 + 2

        if seat[L_no]  != 0: out.append(seat[L_no])
        if seat[L_win] != 0: out.append(seat[L_win])
        if seat[R_no]  != 0: out.append(seat[R_no])
        if seat[R_win] != 0: out.append(seat[R_win])

    print(*out)


if __name__ == "__main__":
    main()
