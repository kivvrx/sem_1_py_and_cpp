def main():
    n, m = map(int, input().split())
    height = [0] * n

    for _ in range(m):
        c = int(input())
        height[c - 1] += 1

    print(min(height))


if __name__ == "__main__":
    main()
