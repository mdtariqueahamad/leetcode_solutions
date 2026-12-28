class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        // Mark coverage from left to right
        for(int i = 0, degree = 0; i < n; i++) {

            degree = lights[i];

            while(i + 1 < n && degree) {
                degree--;

                if(!lights[i+1]) {
                    lights[i+1] = 1;
                    i++;
                    continue;
                }

                degree = max(degree, lights[i+1]);
                i++;
            }
        }

        // Mark coverage from right to left
        for(int i = n-1, degree = 0; i >= 0; i--) {

            degree = lights[i];

            while(i > 0 && degree) {
                degree--;

                if(!lights[i-1]) {
                    lights[i-1] = -1;
                    i--;
                    continue;
                }

                degree = max(degree, lights[i-1]);
                i--;
            }
        }

        // Count consecutive uncovered positions
        int count = 0;

        for(int i = 0; i < n; ) {

            if(lights[i]) {
                i++;
                continue;
            }

            int len = 0;

            while(i < n && !lights[i]) {
                len++;
                i++;
            }

            count += (len + 2) / 3;
        }

        return count;
    }
};
