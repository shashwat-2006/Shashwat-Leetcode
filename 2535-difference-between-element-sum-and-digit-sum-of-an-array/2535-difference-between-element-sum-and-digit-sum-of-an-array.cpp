class Solution {
public:
    int differenceOfSum(vector<int>& nums) {

        int n = nums.size();

        int elesum = 0;
        for(int i=0;i<n;i++) {
            elesum = nums[i] + elesum;
        }

        int digsum = 0;
        
        for (int i = 0; i<n; i++) {
            int num = nums[i];
           while(num>0) {
             int digit = num % 10;
                digsum += digit;
                num = num / 10;
           }
        }

        int ans = abs(digsum - elesum);
        return ans;
        
    }
};