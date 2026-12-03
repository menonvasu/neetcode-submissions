class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int maxCount {0};

        for (const int& num : numSet)
        {
            int sequenceCount {0};

            // if smallest in array 
            if (!numSet.contains(num - 1))
            {   
                sequenceCount++;
                int currentNum = num;
                // loop while there is consecutive
                while (numSet.contains(currentNum + 1))
                {
                    sequenceCount++;
                    currentNum++;
                }
            }

            if (maxCount < sequenceCount)
            {
                maxCount = sequenceCount;
            }
        }
        
        return maxCount;
    }
};
