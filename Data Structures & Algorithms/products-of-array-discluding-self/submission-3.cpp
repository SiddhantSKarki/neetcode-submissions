class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        size_t size = nums.size();
        vector<int> prefix(size);
        vector<int> suffix(size);

        // create prefix
        prefix.at(0) = 1;
        for (int i = 1; i < size; i++) {
            prefix[i] = nums.at(i - 1) * prefix.at(i - 1);
        }

        // create suffix
        suffix[size - 1] = 1;
        for (int i = size - 2; i >= 0; i--) {
            suffix[i] = nums.at(i + 1) * suffix[i + 1];
        }

        vector<int> output(size);
        for (size_t idx = 0; idx < size; idx++) {
            output[idx] = prefix[idx] * suffix[idx];
        }

        return output;

    }
};
