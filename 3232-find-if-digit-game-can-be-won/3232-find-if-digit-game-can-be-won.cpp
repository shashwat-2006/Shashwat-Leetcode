class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sin = 0;
        int dou = 0;
        int n = nums.size();
        for (int i=0;i<n;i++) {
            if (nums[i] > 9) {
                dou += nums[i];
            }
            else {
                sin += nums[i];
            }
        }

        if (sin != dou) {
            return true;
        }
        else
        return false;
        
    }
};