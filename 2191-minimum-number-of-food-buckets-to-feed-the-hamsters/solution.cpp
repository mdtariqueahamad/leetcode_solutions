class Solution {
public:
    int minimumBuckets(string s) {
        
        if(1 == s.size()) return s[0] == 'H'? -1: 0;
        if(2 == s.size()) {
            if(s[0] == 'H' && s[1] == 'H') return -1;
            else if(s[0] == 'H' || s[1] == 'H') return 1;
            else return 0;
        }

        int n = s.size();

        if(s[0] == 'H') {
            if(s[1] == 'H') return -1;
            s[1] = 'D';
        }
        if(s[n-1] == 'H') {
            if(s[n-2] == 'H') return -1;
            s[n-2] = 'D';
        }

        for(int i = 1; i < n-1; i++) {
            if(s[i] != 'H') continue;
            
            if(s[i-1] == 'D') continue;

            if(s[i+1] != 'H') {
                s[i+1] = 'D';
            }
            else if(s[i-1] != 'H') s[i-1] = 'D';
            else return -1;
        }

        int ans = 0;

        for(char c: s)
            ans += (c == 'D');

        return ans;
    }
};
