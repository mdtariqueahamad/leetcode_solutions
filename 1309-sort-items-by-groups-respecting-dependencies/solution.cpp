class Solution {
public:
    vector<int> topoSort(int n, vector<vector<int>>& adj, vector<int>& indeg) {
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) q.push(i);
        }
        vector<int> order;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            order.push_back(u);
            for (int v : adj[u]) {
                if (--indeg[v] == 0) q.push(v);
            }
        }
        if ((int)order.size() != n) return {};
        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        
        int groupCnt = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupCnt++;
            }
        }


        vector<vector<int>> itemAdj(n), groupAdj(groupCnt);
        vector<int> itemIndeg(n, 0), groupIndeg(groupCnt, 0);

        for (int item = 0; item < n; item++) {
            for (int before : beforeItems[item]) {

                itemAdj[before].push_back(item);
                itemIndeg[item]++;

                int gBefore = group[before];
                int gItem = group[item];
                if (gBefore != gItem) {

                    groupAdj[gBefore].push_back(gItem);
                    groupIndeg[gItem]++;
                }
            }
        }

        vector<int> groupOrder = topoSort(groupCnt, groupAdj, groupIndeg);
        if (groupOrder.empty()) return {};

        vector<int> itemOrder = topoSort(n, itemAdj, itemIndeg);
        if (itemOrder.empty()) return {};

        vector<vector<int>> itemsInGroup(groupCnt);
        for (int item : itemOrder) {
            itemsInGroup[group[item]].push_back(item);
        }

        vector<int> ans;
        for (int g : groupOrder) {
            for (int item : itemsInGroup[g]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};
