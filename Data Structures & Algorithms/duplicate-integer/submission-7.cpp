class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.size() <= 1) {
            return false;
        }
        std::sort(nums.begin(), nums.end());
        size_t size = nums.size();
        for (size_t idx = 0; idx < size - 1; idx++) {
            if (nums.at(idx) == nums.at(idx + 1)) {
                return true;
            }
        }
        return false;

        
    }
};