class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        
        // 1. Count occurrences of each string
        for (const string& s : arr) {
            freq[s]++;
        }
        
        // 2. Walk through arr in original order to find the kth distinct string
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        
        // 3. Fewer than k distinct strings found
        return "";
    }
};