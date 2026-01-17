def main():
    n, k = map(int, input().split())

    # Решето Эратосфена
    is_prime = [True] * (n + 1)
    is_prime[0] = is_prime[1] = False

    i = 2
    while i * i <= n:
        if is_prime[i]:
            j = i * i
            while j <= n:
                is_prime[j] = False
                j += i
        i += 1

    primes = [i for i in range(2, n + 1) if is_prime[i]]

    count = 0
    for i in range(len(primes) - 1):
        s = primes[i] + primes[i + 1] + 1
        if s <= n and is_prime[s]:
            count += 1

    if count >= k:
        print("YES")
    else:
        print("NO")


if __name__ == "__main__":
    main()
