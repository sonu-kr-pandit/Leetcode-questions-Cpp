
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        vector<bool> illuminated(n, false);

        int active = 0;

        for (int i = 0; i < n; i++) {

            active += diff[i];

            illuminated[i] = (active > 0);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (!illuminated[i]) {

                int pos = min(i + 1, n - 1);

                ans++;

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);

                for (int j = left; j <= right; j++) {
                    illuminated[j] = true;
                }
            }
        }

        return ans;
    }
};
