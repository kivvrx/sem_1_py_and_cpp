def main():
    n, k = map(int, input().split())
    s = input().strip()

    cnt = [0] * 26
    for c in s:
        cnt[ord(c) - ord('a')] += 1

    need = [0] * 26

    # сколько удалить каждой буквы
    for c in range(26):
        if k == 0:
            break
        take = min(cnt[c], k)
        need[c] = take
        k -= take

    used = [0] * 26
    result = []

    for c in s:
        idx = ord(c) - ord('a')
        if used[idx] < need[idx]:
            used[idx] += 1
        else:
            result.append(c)

    print("".join(result))


if __name__ == "__main__":
    main()
