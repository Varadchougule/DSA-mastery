class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0;i < nums.size();i++){
            nums[i] = abs(nums[i]);
        }

        sort(nums.begin(),nums.end());

        long long a = nums[n-1];
        long long b = nums[n-2];
        long long c = 100000;
        return a * b * c;
    }
};