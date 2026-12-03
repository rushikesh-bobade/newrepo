def sumOrProduct(n, q):
    MOD = 10**9 + 7

    if q == 1:
        return (n * (n + 1)) // 2

    else:
        result = 1

        for i in range(1, n + 1):
            result = (result * i) % MOD

        return result