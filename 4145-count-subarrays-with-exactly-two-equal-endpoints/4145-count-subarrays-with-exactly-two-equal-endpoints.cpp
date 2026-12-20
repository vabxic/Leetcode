class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> seen;
        long long ans = 0;

        for (int x : nums) {
            if (seen.count(x)) {
                ans++;
            }
            else {
                seen.insert(x);
            }
        }

        return ans;
    }
};