class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }
        for (int t : st) {
            int temp = t;
            int rev = 0;
            while (temp != 0) {
                int ld = temp % 10;
                rev = ld + rev * 10;
                temp = temp / 10;
            }
            if (st.find(rev) == st.end()) {
                return t;
            }
        }
        return -1;
    }
};