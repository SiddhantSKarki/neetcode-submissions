class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int32_t> output;
        size_t size = nums.size();
        for (size_t idx = 0; idx < size * 2; idx++) {
            output.push_back(nums.at(idx % size));
        }
        return output;
    }
};