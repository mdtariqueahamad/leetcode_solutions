class Solution {

    vector<bool> visited;

    void dfs(vector<vector<int>> &nums, int idx) {
        if(visited[idx]) return;

        visited[idx] = true;

        for(int x: nums[idx])
            dfs(nums, x);
    }

public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        int n = rooms.size();
        visited.assign(n, false);

        dfs(rooms, 0);

        for(bool x: visited)
            if(!x) return false;

        return true;
    }
};
