def main():
    t = int(input())
    ans = []

    for _ in range(t):
        w = input().strip()
        p = int(input())

        cnt = [0] * 26
        total = 0

        # считаем цену строки
        for c in w:
            v = ord(c) - ord('a') + 1
            cnt[v - 1] += 1
            total += v

        # если уже <= p
        if total <= p:
            ans.append(w)
            continue

        # удаляем самые дорогие буквы
        for i in range(25, -1, -1):
            value = i + 1
            while cnt[i] > 0 and total > p:
                cnt[i] -= 1
                total -= value

        # восстанавливаем строку
        need = cnt[:]  # копия
        result = []

        for c in w:
            idx = ord(c) - ord('a')
            if need[idx] > 0:
                result.append(c)
                need[idx] -= 1

        ans.append("".join(result))

    # выводим все ответы
    for s in ans:
        print(s)


if __name__ == "__main__":
    main()
