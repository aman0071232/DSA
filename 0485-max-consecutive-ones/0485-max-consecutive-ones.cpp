class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int _max = 0;
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                cnt++;
                _max = max(_max, cnt);
            } else {
                cnt = 0;
            }
        }
        return _max;
    }
};