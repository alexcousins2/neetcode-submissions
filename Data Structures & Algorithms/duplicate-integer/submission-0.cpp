class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> uniques;

        for (const auto& num : nums) {

            if (uniques.contains(num)) {
                return true;
            }
            uniques.insert(num);
        }
        return false;
    }
};