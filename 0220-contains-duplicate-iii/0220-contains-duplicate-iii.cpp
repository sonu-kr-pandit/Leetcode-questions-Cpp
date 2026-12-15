
class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {

        int n = nums.size();
        multiset<long long> mp;

        for(int i = 0; i < n; i++) {

            auto it = mp.lower_bound((long long)nums[i] - valueDiff);

            if(it != mp.end() && *it <= (long long)nums[i] + valueDiff) {
                return true;
            }

            mp.insert(nums[i]);

            if(i >= indexDiff) {
                mp.erase(mp.find(nums[i - indexDiff]));
            }
        }

        return false;
    }
};
