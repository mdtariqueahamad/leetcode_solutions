class Solution {

    bool topoSortCheck(unordered_map<int, vector<int>> &adj, vector<int> &indegree) {

        queue<int> q;
        int n = indegree.size();

        for(int i = 0; i < indegree.size(); i++)
            if(!indegree[i]){
                q.push(i);
                n--;
            }

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            for(int &x: adj[u])
                if(!(--indegree[x])){
                    q.push(x);
                    n--;
                }
        }

        return !n;
    }

public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);

        for(auto &vec: prerequisites) {
            adj[vec[1]].push_back(vec[0]);
            indegree[vec[0]]++;
        }

        return topoSortCheck(adj, indegree);
    }
};
