# Maximum Profit in Job Scheduling

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

We have `n` jobs, where every job is scheduled to be done from `startTime[i]` to `endTime[i]`, obtaining a profit of `profit[i]`.

You're given the `startTime`, `endTime` and `profit` arrays, return the maximum profit you can take such that there are no two jobs in the subset with overlapping time range.

If you choose a job that ends at time `X` you will be able to start another job that starts at time `X`.

 

Original
TypeScript
 **Example 1:** 

```
Input: startTime = [1,2,3,3], endTime = [3,4,5,6], profit = [50,10,40,70]
Output: 120
Explanation: The subset chosen is the first and fourth job. 
Time range [1-3]+[3-6], we get profit of 120 = 50 + 70.

```

 **Example 2:** 

```
Input: startTime = [1,2,3,4,6], endTime = [3,5,10,6,9], profit = [20,20,100,70,60]
Output: 150
Explanation: The subset chosen is the first, fourth and fifth job. 
Profit obtained 150 = 20 + 70 + 60.

```

 **Example 3:** 

```
Input: startTime = [1,1,1], endTime = [2,3,4], profit = [5,6,4]
Output: 6

```

 

 **Constraints:** 

- 1 <= startTime.length == endTime.length == profit.length <= 5 * 104
- 1 <= startTime[i] < endTime[i] <= 109
- 1 <= profit[i] <= 104

## Solution

**Language:** TypeScript  
**Runtime:** 51 ms (beats 91.30%)  
**Memory:** 87.7 MB (beats 21.74%)  
**Submitted:** 2026-12-03T17:59:44.280Z  

```ts

function jobScheduling(
    startTime: number[],
    endTime: number[],
    profit: number[]
): number {

    const n = startTime.length;

    const jobs = startTime.map((start, i) => [
        start,
        endTime[i],
        profit[i]
    ]);

    jobs.sort((a, b) => a[0] - b[0]);

    const dp = new Array(n + 1).fill(0);

    for (let i = n - 1; i >= 0; i--) {

        let low = i + 1;
        let high = n;

        while (low < high) {
            const mid = low + Math.floor((high - low) / 2);

            if (jobs[mid][0] >= jobs[i][1]) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        const take = jobs[i][2] + dp[low];
        const skip = dp[i + 1];

        dp[i] = Math.max(take, skip);
    }

    return dp[0];
}

```

---

[View on LeetCode](https://leetcode.com/problems/maximum-profit-in-job-scheduling/)