class Solution {
    public long maxProduct(int[] nums) {
        Arrays.sort(nums);
        int n = nums.length;

        long ans = (long) nums[n-2] * nums[n-1] * 100000;
        ans = Math.max(ans, (long) nums[n-1] * nums[0] * -100000);
        ans = Math.max(ans, (long) nums[0] * nums[1] * 100000);

        return ans;
    }
}