def main():
    n, k = map(int, input().split())
    s = input().strip()

    freq = [0] * 26
    for ch in s:
        freq[ord(ch) - ord('a')] += 1

    for f in freq:
        if f > k:
            print("NO")
            return

    print("YES")


if __name__ == "__main__":
    main()
