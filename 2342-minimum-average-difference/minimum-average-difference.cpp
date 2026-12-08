class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for(int i = 0;i < n;i++){
            total += nums[i];
        }

        long long sum = 0;
        int index = -1;
        int ans = INT_MAX;
        for(int i = 0;i < n;i++){
            sum += nums[i];
            total -= nums[i];
            int temp = 0;
            if(i == n-1){
                temp = abs(sum/(i+1));
            }else{
                temp = abs((sum/(i+1)) - (total/(n-i-1)));
            }
            if(temp < ans){
                    index = i;
                    ans = temp;
            }
        }
        return index;
    }
};