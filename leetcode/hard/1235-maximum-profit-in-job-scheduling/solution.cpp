
class Solution {
public:
    int jobScheduling(vector<int>& startTime,
                      vector<int>& endTime,
                      vector<int>& profit) {

        int n = startTime.size();

        // Store {start, end, profit}
        vector<array<int, 3>> jobs(n);

        for (int i = 0; i < n; i++) {
            jobs[i] = {startTime[i], endTime[i], profit[i]};
        }

        // Sort by starting time
        sort(jobs.begin(), jobs.end());

        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {

            // Find next compatible job
            int low = i + 1;
            int high = n;

            while (low < high) {
                int mid = low + (high - low) / 2;

                if (jobs[mid][0] >= jobs[i][1]) {
                    high = mid;
                } else {
                    low = mid + 1;
                }
            }

            // Take or skip current job
            int take = jobs[i][2] + dp[low];
            int skip = dp[i + 1];

            dp[i] = max(take, skip);
        }

        return dp[0];
    }
};
