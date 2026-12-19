class Solution {
public:
    bool isPrefixString(string& s, vector<string>& words) {
        string temp = "";
        int len = s.size();
        int i=0;
        while(len >0 && i < words.size()){
            temp += words[i];
            len -= words[i].size();
            i++;
        }
        return temp==s;

    }
};