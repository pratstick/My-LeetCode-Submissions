class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int> freq;
        for(auto&it:edges){
            int a = it[0];
            int b = it[1];
            freq[a]++;
            freq[b]++;
            if(freq[a]==n) return a;
            if(freq[b]==n) return b;
        }
        return -1;
    }
};