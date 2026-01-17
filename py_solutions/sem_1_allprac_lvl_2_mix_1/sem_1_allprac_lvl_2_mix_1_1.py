def main():
    s = input().strip()
    parts = s.split()

    x = int(parts[0])
    of_word = parts[1]
    type_ = parts[2]

    result = 0

    if type_ == "week":
        if x == 5 or x == 6:
            result = 53
        else:
            result = 52

    elif type_ == "month":
        days_in_month = [
            31,
            29,
            31,
            30,
            31,
            30,
            31,
            31,
            30,
            31,
            30,
            31
        ]

        for days in days_in_month:
            if x <= days:
                result += 1

    print(result)


if __name__ == "__main__":
    main()
