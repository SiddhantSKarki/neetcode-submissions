class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() <= 1) {
            // 
            return nums.size();
        }

        unordered_set<int> hashSet(nums.begin(), nums.end());

        int output = 0;
        for (int num: nums) {
            if (!hashSet.contains(num - 1)) {
                int length = 1;
                while (hashSet.contains(num + length)) {
                    length++;
                }
                output = max(output, length);
            }
        }

        return output;
        
    }
};
