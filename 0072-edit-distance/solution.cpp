class Solution {

    string s1, s2;
    int m, n;
    vector<vector<int>> dp;

    int solve(int i, int j) {

        if(i == n) return m-j;
        if(j == m) return n-i;

        if(-1 != dp[i][j]) return dp[i][j];

        if(s1[i] == s2[j]) return dp[i][j] = solve(i+1, j+1);

        int insert = solve(i, j+1),
        del = solve(i+1, j),
        replace = solve(i+1, j+1);

        return dp[i][j] = 1 + min({insert, del, replace});
    }

public:
    int minDistance(string word1, string word2) {
        
        s1 = word1, s2 = word2;
        m = word2.size(), n = word1.size();

        dp.assign(n+1, vector<int>(m+1, -1));

        return solve(0, 0);
    }
};
