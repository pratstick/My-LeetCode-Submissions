class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) continue;
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);
            diff[l]++;
            if (r + 1 < n) diff[r + 1]--;
        }

        int bulbs = 0;
        int dark = 0;
        int cover = 0;

        for (int i = 0; i < n; i++) {
            cover += diff[i];

            if (cover == 0) {
                dark++;
            } else {
                bulbs += (dark + 2) / 3; // ceil(dark / 3)
                dark = 0;
            }
        }

        bulbs += (dark + 2) / 3;

        return bulbs;
    }
};