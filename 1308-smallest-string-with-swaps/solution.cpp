class Solution {
public:

    vector<int> parent;
    vector<int> rank;

    int find(int x) {

        if(x == parent[x]) return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {

        int xP = find(x);
        int yP = find(y);

        if(yP == xP) return;

        if(rank[xP] > rank[yP])
            parent[yP] = xP;
        else if(rank[xP] < rank[yP])
            parent[xP] = yP;
        else {
            parent[yP] = xP;
            rank[xP]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n = s.size();

        parent.resize(n, 0);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        for(const auto &p: pairs)
            Union(p[0], p[1]);

        unordered_map<int, vector<int>> mpp;

        for(int i = 0; i < n; i++)
            mpp[find(parent[i])].push_back(i);

        for(const auto &[r, idxs]: mpp) {

            string temp;

            for(const int &i: idxs)
                temp += s[i];

            sort(temp.begin(), temp.end());

            for(int i = 0; i < temp.size(); i++)
                s[idxs[i]] = temp[i];
        }

        return s;
    }
};
