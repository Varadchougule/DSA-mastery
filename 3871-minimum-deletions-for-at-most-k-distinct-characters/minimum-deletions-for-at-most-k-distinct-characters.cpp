class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i = 0;i < s.length();i++){
            mp[s[i]]++;
        }
        vector<pair<int, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        int count = 0;
        while(k < mp.size()){
            count += v[0].second;
            v.erase(v.begin());
            mp.erase(mp.begin());
        }
        return count;
    }
};