class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        // size equal and zero
        if (s.size() == 0) {
            return true;
        }

        if (s.size() == 1) {
            return s == t;
        }

        std::sort(s.begin(), s.end());
        std::sort(t.begin(), t.end());


        return s == t;
    }
};
