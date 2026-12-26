class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();

        if(k <= 1) return 0;

        int low = 0, Pdct = 1, cnt = 0;

        for(int high = 0; high < n; high++) {
            Pdct = Pdct * nums[high];

            while(Pdct >= k) {
                Pdct = Pdct / nums[low];
                low++;
            }

            cnt += high - low + 1;
        }

        return cnt;
    }
};