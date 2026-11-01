class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freqUmap;
        for (int num: nums) {
            freqUmap[num]++;
        }
        // [1] --> 2
        // [2] --> 3
        // [4] --> 2
        map<int, std::vector<int>, std::greater<int>> mmap;

        for (auto elem: freqUmap) {
            mmap[elem.second].push_back(elem.first);
        }

        // 2 --> [1, 4]
        // 3 --> [3]

        vector<int> output;

        for (auto elem: mmap) {
            auto repeats = elem.second;
            for (int i = 0; i < repeats.size(); i++) {
                if (output.size() == k) {
                    return output;
                }
                output.push_back(repeats.at(i));
            }
        }

        return output;    
    }
};
