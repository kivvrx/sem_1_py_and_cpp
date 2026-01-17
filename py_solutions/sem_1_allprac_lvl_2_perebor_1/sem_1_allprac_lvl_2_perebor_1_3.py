def is_palindrome(s):
    i = 0
    j = len(s) - 1
    while i < j:
        if s[i] != s[j]:
            return False
        i += 1
        j -= 1
    return True


def main():
    s = input().strip()

    # удаляем конечные нули
    while len(s) > 0 and s[-1] == '0':
        s = s[:-1]

    if is_palindrome(s):
        print("YES")
    else:
        print("NO")


if __name__ == "__main__":
    main()
