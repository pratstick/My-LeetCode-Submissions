class Solution {
public:
    long long appealSum(string& s) {
        vector<int> last_seen(26, -1);
        long long total_appeal = 0;
        long long curr = 0;
        for (int i = 0; i < s.size(); i++) {
            curr += i - last_seen[s[i] - 'a'];
            total_appeal += curr;
            last_seen[s[i] - 'a'] = i;
        }

        return total_appeal;
    }
};