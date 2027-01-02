class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        map<int,int>mp;
        for(int i = 0;i < n;i++){
            if(s[i] >= '0' && s[i] <= '9') {
                mp[s[i]]++;
            }
        }
        if(mp.size() > 1){
            int ans = prev(mp.end(), 2)->first - '0';
            return ans;
        }else{
            return -1;
        }
    }
};