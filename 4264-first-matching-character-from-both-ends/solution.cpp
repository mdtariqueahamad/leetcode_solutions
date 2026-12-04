class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int n = s.size()-1;
        char *low = &s[0], *high = &s[n];

        while(low <= high)
            if(*low++ == *high--) return low - &s[0]-1;

        return -1;
    }
};
