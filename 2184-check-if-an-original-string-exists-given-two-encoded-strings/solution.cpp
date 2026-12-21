class Solution {
    vector<vector<vector<int>>> dp;

    bool dfs(string &s1, string &s2, int diff, int i, int j) {

        if(s1.size() == i && s2.size() == j)
            return diff == 0;

        int &res = dp[i][j][diff + 999];
        if(-1 != res) return res;

        if(i < s1.size() && isdigit(s1[i])) {

            int num = 0;
            for(int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');
                if(dfs(s1, s2, diff+num, k+1, j)) return res = true;
            }
        }

        if(j < s2.size() && isdigit(s2[j])) {
            int num = 0;
            for(int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');
                if(dfs(s1, s2, diff - num, i, k + 1)) return res = true;
            }
        }

        if(diff > 0 && j < s2.size() && isalpha(s2[j]))
            if(dfs(s1, s2, diff-1, i, j+1)) return res = true;

        if(diff < 0 && i < s1.size() && isalpha(s1[i]))
            if(dfs(s1, s2, diff + 1, i+1, j)) return res = true;

        if(0 == diff && i < s1.size() && j < s2.size() && s1[i] == s2[j])
            if(dfs(s1, s2, diff, i+1, j+1)) return res = true;

        return res = false;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        dp.assign(s1.size()+1, vector<vector<int>>(s2.size()+1, vector<int>(2000, -1)));
        return dfs(s1, s2, 0, 0, 0);
    }
};
