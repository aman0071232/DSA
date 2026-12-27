class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (x < 100) {
            if (x < 70) {
                if (t < fastRate) {
                    break;
                }
                t -= fastRate;
                x++;
            } else {
                if (t < slowRate) {
                    break;
                }
                t -= slowRate;
                x++;
            }
        }
        return x;
    }
};