class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for (char c : s) {
            if (isdigit(c)) {
                nums.push_back(c - '0');
            }
        }
        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        
        if (nums.size() < 2) return -1;
        return nums[nums.size() - 2];
    }
};