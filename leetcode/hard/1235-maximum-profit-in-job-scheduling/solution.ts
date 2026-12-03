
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
