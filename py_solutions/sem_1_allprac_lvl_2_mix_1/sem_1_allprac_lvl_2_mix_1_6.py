def main():
    with open("input.txt", "r") as fin:
        data = fin.read().strip().split()
        n = int(data[0])
        m = int(data[1])

    result = []

    if n >= m:
        while n > 0 or m > 0:
            if n > 0:
                result.append('B')
                n -= 1
            if m > 0:
                result.append('G')
                m -= 1
    else:
        while n > 0 or m > 0:
            if m > 0:
                result.append('G')
                m -= 1
            if n > 0:
                result.append('B')
                n -= 1

    with open("output.txt", "w") as fout:
        fout.write("".join(result))


if __name__ == "__main__":
    main()
