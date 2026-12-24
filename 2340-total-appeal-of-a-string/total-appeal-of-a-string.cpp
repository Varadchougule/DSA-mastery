class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);

        long long ending = 0;
        long long total = 0;

        for(int i = 0;i < s.length();i++){
            int ch = s[i] - 'a';

            ending += i - last[ch];
            total += ending;

            last[ch] = i;
        }
        return total;
    }
};