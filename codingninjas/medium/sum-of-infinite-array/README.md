# Sum Of Infinite Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Sum Of Infinite Array
Moderate
0/80
Average time to solve is 35m
3488 upvotes
Asked in companies
## Problem statement
Send feedback

Given an array “A” of N integers and you have also defined the new array “B” as a concatenation of array “A” for an infinite number of times.

For example, if the given array “A” is [1,2,3] then, infinite array “B” is [1,2,3,1,2,3,1,2,3,.......].

Now you are given Q queries, each query consists of two integers “L“ and “R”(1-based indexing). Your task is to find the sum of the subarray from index “L” to “R” (both inclusive) in the infinite array “B” for each query.

Note :

```
The value of the sum can be very large, return the answer as modulus 10^9+7.

```

Detailed explanation (Input/output format, Notes, Images)
 **Constraints :** 

```
1 <= T <= 100
1 <= N <= 10^4   
1 <= A[i] <= 10^9
1 <= Q <= 10^4
1 <= L <= R <= 10^18

Time Limit: 1sec

```

 **Sample Input 1 :** 

```
1
3
1 2 3
2
1 3
1 5

```

 **Sample Output 1 :** 

```
6 9

```

 **Explanation to Sample Input 1 :** 

```
For the first test case, the given array A is [1,2,3] therefore the infinite array “B” will be [1,2,3,1,2,3,1,2,3,.......]. So the answer for the given first query is 6 because the sum of the subarray from index 1 to 3 of infinite array “B” i.e. (B[1]+B[2]+B[3]) is 6.

For the given second query is 9 because the sum of the subarray from index 1 to 5 of array “B”.ie (B[1]+B[2]+B[3]+B[4]+B[5]) is 9.

```

 **Sample Input 2 :** 

```
1
4
5 2 6 9
3
1 5
10 13
7 11

```

 **Sample Output 2 :** 

```
27 22 28

```

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T21:32:06.412Z  

```java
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
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/sum-of-infinite-array_873335?interviewProblemRedirection=true&difficulty%5B%5D=Medium&leftPanelTabValue=SUBMISSION)