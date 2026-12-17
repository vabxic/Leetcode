class Solution {
public:
    vector<int> CountPrimes(int n) {
        vector<int> seive(n, 1);
        seive[0] = 0;
        seive[1] = 0;

        for (int i = 2; i < n; ++i) {
            if (seive[i] == 1) {
                for (int j = 2 * i; j < n; j += i) {
                    seive[j] = 0;
                }
            }
        }
        return seive;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        const size_t n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> check = CountPrimes(maxi + 1);

        vector<int> dp(n, 1);
        int cnt = 1;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; j++) {
                int diff = abs(nums[j] - nums[i]);

                if (check[diff])
                    dp[i] = max(dp[i], dp[j] + 1);
            }
            cnt = max(cnt, dp[i]);
        }
        return cnt;
    }
};