class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        int idx = 0;

        for(string &str: words) {
            if(idx >= s.size()) return true;
            if(str != s.substr(idx, str.size())) return false;

            idx += str.size();
        }

        
        return idx >= s.size() ? true: false;
    }
};
