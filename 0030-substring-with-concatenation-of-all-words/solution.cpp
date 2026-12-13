class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {

        unordered_map<string, int> mpp;

        for(string &ss: words)
            mpp[ss]++;

        int count = words[0].size(), n = s.size(), m = words.size();
        int M = count * m;

        vector<int> ans;

        for(int i = 0; i < count; i++) {

            if(i + M > n) break;

            unordered_map<string, int> mpp1 = mpp;

            int matched = m;
            int invalid = 0;
            int idx;

            // Build the first window
            for(idx = i; idx < i + M; idx += count) {

                string t = s.substr(idx, count);

                if(mpp1.count(t)) {
                    if(mpp1[t] > 0)
                        matched--;

                    mpp1[t]--;
                }
                else {
                    invalid++;
                }
            }

            if(!matched && !invalid)
                ans.push_back(i);

            // Slide the window
            for(; idx <= n - count; idx += count) {

                // Remove outgoing word
                string sd = s.substr(idx - M, count);

                if(mpp.count(sd)) {
                    if(mpp1[sd] >= 0)
                        matched++;

                    mpp1[sd]++;
                }
                else {
                    invalid--;
                }

                // Add incoming word
                string t = s.substr(idx, count);

                if(mpp1.count(t)) {
                    if(mpp1[t] > 0)
                        matched--;

                    mpp1[t]--;
                }
                else {
                    invalid++;
                }

                if(!matched && !invalid)
                    ans.push_back(idx - M + count);
            }
        }

        return ans;
    }
};
