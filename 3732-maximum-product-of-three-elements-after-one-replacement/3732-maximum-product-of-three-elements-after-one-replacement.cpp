class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int mx1 = 0, mx2 = 0;

        for(int num : nums){
            long long val = abs(num);

            if(val > mx1){
                mx2 = mx1;
                mx1 = val;
            }
            else if(val > mx2){
                mx2 = val;
            }
        }

        return(long long)mx1 * mx2 * 100000LL;
    }
};