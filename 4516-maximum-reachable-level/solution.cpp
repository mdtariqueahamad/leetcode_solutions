class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        int gap = 70 - x;
        if(gap <= 0) {
            int steps = t / slowRate;

            return (x + steps) >= 100? 100: x + steps;
        }

        int steps = t / fastRate;
        if(steps <= gap) {
            return x + steps;
        }

        t -= (gap * fastRate);
        steps = t / slowRate;

        return (70 + steps) >= 100? 100: 70 + steps;
    }
};
