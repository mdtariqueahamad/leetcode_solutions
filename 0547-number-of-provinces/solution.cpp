class Solution {

    vector<int> parent;

    void Union(int g1, int g2) {

        g1 = find(g1), g2 = find(g2);

        if(g1 == g2) return;

        if(g2 > g1) parent[g2] = g1;
        else parent[g1] = g2;
    }

    int find(int n) {
        if(parent[n] == n) return n;

        return find(parent[n]);
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        int n = isConnected.size();

        parent.resize(n);
        iota(parent.begin(), end(parent), 0);

        for(int i = 0; i < n; i++)
            for(int j = 0; j < n; j++)
                if(isConnected[i][j])
                    Union(i, j);

        unordered_set<int> st;
        for(int x: parent)
            st.insert(find(x));

        return st.size();
    }
};
