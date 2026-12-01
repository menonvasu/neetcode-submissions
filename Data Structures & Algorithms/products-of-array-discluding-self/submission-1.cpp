class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 1);

        // iterate and put all prefix products into ans
        int left = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            ans[i] = left;
            left *= nums[i];
        }

        // iterate and put all suffix products into ans and multiply with prefix in one step
        int right = 1;
        for (int i = nums.size() - 1; i >= 0; i--)
        {
            ans[i] *= right;
            right *= nums[i];
        }

        return ans;
    }
};
