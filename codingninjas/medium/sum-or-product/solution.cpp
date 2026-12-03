long long int sumOrProduct(long long int n, long long int q)
{
    const long long MOD = 1000000007;

    if (q == 1) {
        return (n * (n + 1)) / 2;
    }

    long long ans = 1;

    for (long long i = 1; i <= n; i++) {
        ans = (ans * i) % MOD;
    }

    return ans;
}