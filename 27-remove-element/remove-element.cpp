class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int k = nums.size() - 1;

        while (i <= k) {
            if (nums[i] == val) {
                nums[i] = nums[k];
                k--;  // don't increment i; re-check the swapped-in value
            } else {
                i++;
            }
        }
        return k + 1;  // or simply return i;
    }
};