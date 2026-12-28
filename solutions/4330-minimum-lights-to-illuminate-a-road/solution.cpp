
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 2, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int active = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active == 0) {
                int pos = min(n - 1, i + 1);

                ans++;
                diff[max(0, pos - 1)]++;
                diff[min(n, pos + 2)]--;
                
                active++;
            }
        }

        return ans;
    }
};

