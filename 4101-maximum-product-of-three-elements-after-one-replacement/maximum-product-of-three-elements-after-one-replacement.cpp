class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi1 = 0,maxi2 = 0;
        for(int i = 0;i < nums.size();i++){
            nums[i] = abs(nums[i]);

            if(nums[i] > maxi1){
                maxi2 = maxi1;
                maxi1 = nums[i];
            }else if(nums[i] > maxi2){
                maxi2 = nums[i];
            }
        }
        return maxi1 * maxi2 * 100000LL;
    }
};