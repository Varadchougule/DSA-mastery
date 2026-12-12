class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<pair<int,int>> mp(n);

        int prefix = 1, suffix = 1;

        for(int i = 0; i < n; i++){
            mp[i].first = prefix;
            prefix *= nums[i];
        }

        for(int i = n-1; i >= 0; i--){
            mp[i].second = suffix;
            suffix *= nums[i];
        }

        vector<int> ans(n);

        for(int i = 0; i < n; i++){
            ans[i] = mp[i].first * mp[i].second;
        }

        return ans;
    }
};