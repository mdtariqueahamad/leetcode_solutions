class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        for(int x: nums) {
            string s = to_string(x);
            reverse(s.begin(), s.end());
            int n = stoi(s);

            if(st.find(n) == st.end()) return x;
        }

        return -1;
    }
};
