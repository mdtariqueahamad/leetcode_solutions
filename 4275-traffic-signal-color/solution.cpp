class Solution {
public:
    string trafficSignal(int timer) {
        
        if(0 == timer) return "Green";
        if(30 == timer) return "Orange";
        if(timer > 30 && timer <= 90) return "Red";

        return "Invalid";
    }
};
