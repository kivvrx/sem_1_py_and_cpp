def main():
    n, x, y = map(int, input().split())

    need = (n * y + 99) // 100
    clones = max(0, need - x)

    print(clones)


if __name__ == "__main__":
    main()
