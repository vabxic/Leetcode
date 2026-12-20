class Solution {
public:
    typedef long long ll;

    int helper(int n) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }

    ll countPairs(vector<int>& nums, int d) {
        ll pairs = 0;
        int n = nums.size();

        unordered_map<int, int> mp;

        for (int j = d; j < n; j++) {
            mp[helper(nums[j - d])]++;

            pairs += mp[helper(nums[j])];
        }

        return pairs;
    }
};