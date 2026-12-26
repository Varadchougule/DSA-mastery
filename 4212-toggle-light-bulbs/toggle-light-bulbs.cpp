class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool>mp;
        for(int i = 0;i < bulbs.size();i++){
            if(mp[bulbs[i]]){
                mp[bulbs[i]] = false;
            }else{
                mp[bulbs[i]] = true;
            }
        }

        vector<int>ans;
        for(auto i : mp){
            if(i.second){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};