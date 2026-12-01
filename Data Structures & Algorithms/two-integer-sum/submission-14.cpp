class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> output;
        int size = nums.size();

        if (size <= 2) {
            return {0, 1};
        }

        unordered_map<int, int> umap;
        for (int idx = 0; idx < size; idx++) {
            int looking_for = target - nums.at(idx);
            if (umap.contains(looking_for)) {
                return {umap[looking_for], idx};
            }
            umap[nums.at(idx)] = idx;
        }

        return {0, 0};

        
    }
};
