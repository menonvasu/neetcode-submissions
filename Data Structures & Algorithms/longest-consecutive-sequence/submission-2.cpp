class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int maxCount {0};

        for (int num : numSet)
        {
            // if smallest in array 
            if (!numSet.contains(num - 1))
            {   
                // set sequence count and temp num 
                int sequenceCount {1}; 
                int currentNum = num;

                // loop while there is consecutive
                while (numSet.contains(currentNum + 1))
                {
                    sequenceCount++;
                    currentNum++;
                }

                // update max count
                maxCount = std::max(maxCount, sequenceCount);
            }
        }
        
        return maxCount;
    }
};
