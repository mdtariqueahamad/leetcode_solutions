class Solution {

    int n;
    vector<int> dp;
    unordered_set<string> st;

    bool solve(int idx, string &s) {

        if(n == idx) return true;

        if(-1 != dp[idx]) return dp[idx];

        for(int l = 1; l <= n; l++)
            if(st.find(s.substr(idx, l)) != st.end() && solve(idx+l, s))
                return dp[idx] = true;

        return dp[idx] = false;
    }
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        
        n = s.size();
        dp.assign(n+1, -1);
        st.insert(wordDict.begin(), wordDict.end());

        return solve(0, s);
    }
};
