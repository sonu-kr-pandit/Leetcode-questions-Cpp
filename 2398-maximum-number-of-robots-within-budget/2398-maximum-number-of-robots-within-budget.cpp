class Solution {
public:
    int maximumRobots(vector<int>& chargeTimes, vector<int>& runningCosts,
                      long long budget) {
        int n = chargeTimes.size();
        int left = 0, right = 0, ans = 0;
        long long sum = 0;
        deque<int> dq;

        for (right = 0; right < n; right++) {
            while (!dq.empty() &&
                   chargeTimes[dq.back()] <= chargeTimes[right]) {
                dq.pop_back();
            }
            dq.push_back(right);
            sum += runningCosts[right];
            while (!dq.empty() && chargeTimes[dq.front()] +
                                          (long long)(right - left + 1) * sum >
                                      budget) {

                if (dq.front() == left) {
                    dq.pop_front();
                }

                sum -= runningCosts[left];
                left++;
            }

            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};