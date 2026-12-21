/*
[1,2,3,4]   k = 6
swap the ith index with largest element (n-1)

[1,2,3,3]   k = 6
swap the last and first index with smallest index
*/
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        const size_t n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        if (sum == k)
            return {};
        ranges::sort(nums);
        long long prefix = 0;
        for (int i = 0; i < n; ++i) {
            prefix += nums[i];

            if (prefix == k) {
                if (nums[0] == nums[n - 1])
                    return {};
                if (nums[n - 1] > nums[i]) {
                    swap(nums[n - 1], nums[i]);
                } else {
                    swap(nums[0], nums[n - 1]);
                }
                break;
            }
        }
        return nums;
    }
};