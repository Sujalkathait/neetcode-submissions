class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); i++) {
            int partner = target - nums[i];
            if (seen.count(partner)) return {seen[partner], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};
