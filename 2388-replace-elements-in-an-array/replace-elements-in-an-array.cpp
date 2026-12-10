class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i = 0;i < nums.size();i++){
            mp[nums[i]] = i;
        }

        for(int i = 0;i < operations.size();i++){
            int old = operations[i][0];
            int New = operations[i][1];

            if(mp.find(old) != mp.end()){
                mp[New] = mp[old]; 
                mp.erase(old); 
            }
        }

        for(auto i : mp){
            nums[i.second] = i.first;
        }
        return nums;
    }
};