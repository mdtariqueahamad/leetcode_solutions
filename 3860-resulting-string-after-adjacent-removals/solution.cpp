class Solution {
public:
    string resultingString(string s) {

        vector<int> st;

        for(char c: s) {
            int x = c - 'a';
            if(!st.empty() && (x == (st.back()+1) % 26 || ((st.back() - 1) % 26 + 26) % 26 == x)){
                st.pop_back();
                continue;
            }
            st.push_back(x);
        }

        string ans;

        for(int x: st)
            ans += char(x+'a');

        return ans;
    }
};
