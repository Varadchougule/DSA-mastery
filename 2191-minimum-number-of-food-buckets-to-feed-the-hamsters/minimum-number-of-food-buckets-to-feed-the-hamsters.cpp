class Solution {
public:
    int solve(string &s,int i,int count){
        if(i >= s.length()){
            return count;
        }
        if(s[i] != 'H'){
            return solve(s,i+1,count);
        }
        if(i > 0 && s[i-1] == 'B'){
            return solve(s,i+1,count);
        }
        if(i+1 < s.length() && s[i+1] == '.'){
            s[i+1] = 'B';
            return solve(s,i+1,count+1);
        }
        if(i > 0 && s[i-1] == '.'){
            s[i-1] = 'B';
            return solve(s,i+1,count+1);
        }
        return -1;
    }
    int minimumBuckets(string hamsters) {
        return solve(hamsters,0,0);
    }
};