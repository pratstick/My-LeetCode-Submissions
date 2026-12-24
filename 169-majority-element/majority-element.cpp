class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int winner = nums[0];
        int winner_cnt = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==winner) winner_cnt++;
            else winner_cnt--;
            if(winner_cnt < 0){
                winner = nums[i];
                winner_cnt = 1;
            }
        }
        return winner;
    }
};