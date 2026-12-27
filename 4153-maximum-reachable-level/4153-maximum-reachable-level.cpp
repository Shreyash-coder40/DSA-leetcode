class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int total_time = 0;
        while (x < 100) {
            int cost = (x < 70) ? fastRate : slowRate;
            if (total_time + cost > t) {
                break;
            }
            total_time += cost;
            x += 1;
        }
        return x;
    }
};