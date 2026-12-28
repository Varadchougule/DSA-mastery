class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Record existing bulb ranges
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);

                diff[start]++;
                diff[end + 1]--;
            }
        }

        int sum = 0;
        int count = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            if (sum == 0) {
                count++;
            } 
            else {
                ans += (count + 2) / 3;
                count = 0;
            }
        }

        ans += (count + 2) / 3;

        return ans;
    }
};