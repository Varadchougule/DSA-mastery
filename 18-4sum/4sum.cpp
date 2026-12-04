class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){

                int left = j+1;
                int right = n-1;

                while(left < right){
                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];
                    if(sum == target){
                        vector<int>temp = {nums[i],nums[j],nums[left],nums[right]};
                        if(find(ans.begin(), ans.end(), temp) == ans.end()){
                            ans.push_back(temp);
                        }
                        left++;
                        right--;
                    }else if(sum < target){
                        left++;
                    }else{
                        right--;
                    }
                }
            }
        }
        return ans;
    }
};