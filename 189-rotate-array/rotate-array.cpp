class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        vector<int> temp(k,0);
        
        int a = 0;
        for(int i=n-k; i < n;i++){
            temp[a++]= nums[i];
        }
        int end = n - 1;
        int j = n - k - 1;
        while(j>=0){
            nums[end--] = nums[j--];
        }
        for(int i=0;i<k;i++){
            nums[i] = temp[i];
        }
    }
};