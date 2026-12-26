class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        //if freq even off, odd on
        map<int,int> mpp;
        vector<int> ans;
        for(int bulb:bulbs){
            mpp[bulb]++;
        }
        for(auto[x,y]:mpp){
            if(y%2!=0){
                ans.push_back(x);
            }
        }
        return ans;
    }
};