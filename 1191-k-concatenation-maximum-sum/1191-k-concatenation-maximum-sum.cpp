
class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {

        const long long MOD = 1000000007;
        int n = arr.size();

        long long totalSum = 0;

        for (int x : arr) {
            totalSum += x;
        }

        long long BE = 0;
        long long res = 0;

        int limit = (k == 1) ? n : 2 * n;

        for (int i = 0; i < limit; i++) {

            BE = max(0LL, BE + arr[i % n]);

            res = max(res, BE);
        }

        if (k > 2 && totalSum > 0) {
            res += (long long)(k - 2) * totalSum;
        }

        return res % MOD;
    }
};
