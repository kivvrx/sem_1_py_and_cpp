def main():
    t = input().strip()
    n = len(t)

    cnt_non_a = sum(1 for c in t if c != 'a')

    if cnt_non_a % 2 == 1:
        print(":(")
        return

    need = cnt_non_a // 2  

    s = []
    taken = 0
    pos = 0

    while pos < n:
        if t[pos] != 'a':
            if taken < need:
                s.append(t[pos])
                taken += 1
            else:
                break
        else:
            s.append('a')
        pos += 1

    s2 = t[pos:]

    if 'a' in s2:
        print(":(")
        return

    removed = ''.join(c for c in s if c != 'a')

    if removed == s2:
        print(''.join(s))
    else:
        print(":(")


if __name__ == "__main__":
    main()
