def main():
    t = int(input())
    out = []

    for _ in range(t):
        a = input().strip()
        b = input().strip()

        # совпадают первые буквы
        if a[0] == b[0]:
            out.append("YES")
            out.append(a[0] + "*")
            continue

        # совпадают последние буквы
        if a[-1] == b[-1]:
            out.append("YES")
            out.append("*" + a[-1])
            continue

        # общая подстрока длины 2
        ok = False
        for i in range(len(a) - 1):
            for j in range(len(b) - 1):
                if a[i] == b[j] and a[i+1] == b[j+1]:
                    out.append("YES")
                    out.append("*" + a[i] + a[i+1] + "*")
                    ok = True
                    break
            if ok:
                break

        if not ok:
            out.append("NO")

    print("\n".join(out))


if __name__ == "__main__":
    main()
