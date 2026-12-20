class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        int freq[26] = {0};

        for(int i = 0; i < chars.size(); i++)
            freq[chars[i] - 'a'] += limits[i];

        int ans = 0;

        for(int i = 0; i < word.size(); i++) {
            if(freq[word[i] - 'a']) {
                ans++;
                freq[word[i] - 'a']--;
            }
        }

        return ans;
    }
};
