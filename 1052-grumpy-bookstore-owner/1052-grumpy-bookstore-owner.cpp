class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = grumpy.size();
        int maxSum = 0, sum = 0, basedSati = 0;

        for (int i = 0; i < n; i++) {
            if (grumpy[i] == 0) {
                basedSati += customers[i];
            }
        }

        for (int i = 0; i < n; i++) {
            if (grumpy[i] == 1) {
                sum += customers[i];
            }

            if (i >= minutes) {
                if (grumpy[i - minutes] == 1) {
                    sum -= customers[i - minutes];
                }
            }

            maxSum = max(maxSum, sum);
        }

         return basedSati + maxSum;
    }
};