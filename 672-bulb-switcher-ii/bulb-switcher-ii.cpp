class Solution {
public:
    int flipLights(int n, int presses) {
        string intials(n,'1');

        unordered_set<string>states;
        states.insert(intials);

        for(int step = 0; step < presses;step++){
            unordered_set<string>nextStates;

            for(string s : states){
                string a = s;
                for(int i = 0;i < n;i++){
                    a[i] = (a[i] == '1') ? '0' : '1';
                }

                nextStates.insert(a);
                string b = s;
                for(int i = 1;i < n;i+=2){
                    b[i] = (b[i] == '1') ? '0' : '1';
                }

                nextStates.insert(b);
                string c = s;
                for(int i = 0;i < n;i+=2){
                    c[i] = (c[i] == '1') ? '0' : '1';
                }

                nextStates.insert(c);
                string d = s;
                for(int i = 0;i < n;i+=3){
                    d[i] = (d[i] == '1') ? '0' : '1';
                }
                nextStates.insert(d);
            }
            states = nextStates;
        }

        return states.size();
    }
};