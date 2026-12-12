class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (auto& a : nums)
            if (a < 0)
                a = a * -1;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        return 100000 * (long long)nums[n - 2] * (long long)nums[n - 1];
    }
};