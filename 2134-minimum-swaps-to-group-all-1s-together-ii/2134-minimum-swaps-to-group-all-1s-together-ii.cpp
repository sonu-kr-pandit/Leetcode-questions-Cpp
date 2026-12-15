class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        int oneCnt = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                oneCnt++;
            }
        }

        int Zero = 0, j = 0, ans = INT_MAX;
        ;

        for (int i = 0; i < oneCnt; i++) {
            if (nums[i] == 0) {
                Zero++;
            }
        }

        ans = Zero;
        for (int i = oneCnt; i < n + oneCnt; i++) {
            if (nums[i % n] == 0) {
                Zero++;
            }

            if (nums[j % n] == 0) {
                Zero--;
            }

            j++;

            ans = min(ans, Zero);
        }

        return ans;
    }
};