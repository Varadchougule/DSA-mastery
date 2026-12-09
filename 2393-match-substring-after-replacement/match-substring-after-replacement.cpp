class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        if(s.find(sub) != string::npos){
            return true;
        }

        unordered_map<char,unordered_set<char>>mp;
        for(int i = 0;i < mappings.size();i++){
            char old = mappings[i][0];
            char New = mappings[i][1];

            mp[old].insert(New);
        }

        for(int i = 0;i <= s.length()-sub.length();i++){
            bool match = true;
            for(int j = 0;j < sub.length();j++){
                if(sub[j] != s[i+j] &&
                    mp[sub[j]].find(s[i+j]) == mp[sub[j]].end()) {
                        match = false;
                        break;
                    }
            }
            if(match){
                return true;
            }
        }
        return false;
    }
};