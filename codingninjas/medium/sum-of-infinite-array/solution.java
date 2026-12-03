import java.util.*;

public class Solution {

    static final long MOD = 1000000007L;

    static long getPrefixSum(long x, long totalSum,
                             long[] prefix, int n) {

        long fullCycles = x / n;
        int remaining = (int)(x % n);

        return ((fullCycles % MOD) * (totalSum % MOD)
                % MOD + prefix[remaining]) % MOD;
    }

    public static List<Integer> sumInRanges(
            int[] arr, int n,
            List<List<Long>> queries, int q) {

        long[] prefix = new long[n + 1];
        long totalSum = 0;

        // Build prefix sum array
        for (int i = 0; i < n; i++) {
            totalSum = (totalSum + arr[i]) % MOD;
            prefix[i + 1] = totalSum;
        }

        List<Integer> result = new ArrayList<>();

        for (List<Long> query : queries) {

            long L = query.get(0);
            long R = query.get(1);

            long rightSum = getPrefixSum(
                    R, totalSum, prefix, n);

            long leftSum = getPrefixSum(
                    L - 1, totalSum, prefix, n);

            long answer = (rightSum - leftSum + MOD) % MOD;

            result.add((int) answer);
        }

        return result;
    }
}