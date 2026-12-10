
class Solution {
public:
    long long maxSubarraySum(vector<int>& nums) {
        long long ans = *max_element(nums.begin(), nums.end());

        long long prefix = 0;
        long long minPrefix = 0;
        long long modifiedMinPrefix = 0;

        unordered_map<int, long long> count;
        unordered_map<int, long long> minPrefixPlusRemoval;

        for (int num : nums) {
            prefix += num;

            // Normal Kadane-style candidate
            ans = max(ans, prefix - modifiedMinPrefix);

            if (num < 0) {
                count[num]++;

                minPrefixPlusRemoval[num] =
                    min(minPrefixPlusRemoval[num], minPrefix) + num;

                modifiedMinPrefix = min({
                    modifiedMinPrefix,
                    count[num] * num,
                    minPrefixPlusRemoval[num]
                });
            }

            minPrefix = min(minPrefix, prefix);

            modifiedMinPrefix = min(modifiedMinPrefix, minPrefix);
        }

        return ans;
    }
};
