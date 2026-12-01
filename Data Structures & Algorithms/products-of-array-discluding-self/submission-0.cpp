class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);
  
        int runningProduct = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            prefix[i] = runningProduct;
            runningProduct *= nums[i];
        }

        runningProduct = 1;
        for (int i = nums.size() - 1; i >= 0; i--)
        {
            suffix[i] = runningProduct;
            runningProduct *= nums[i];
        }

        for (int i = 0; i < nums.size(); i++)
        {
            suffix[i] = suffix[i] * prefix[i];
        }

        return suffix;
    }
};
