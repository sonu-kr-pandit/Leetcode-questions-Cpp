class Solution {
public:
    long long atMost(vector<int>& nums, long long k) {
        int n = nums.size();

        if(k <= 1) return 0;

        int left = 0;
        long long sum = 0, cnt = 0;

        for(int right = 0; right < n; right++) {
            sum += nums[right];

            while(left <= right &&
                  sum * (right - left + 1) >= k) {
                sum -= nums[left];
                left++;
            }

            cnt += right - left + 1;
        }

        return cnt;
    }

    long long countSubarrays(vector<int>& nums, long long k) {
        return atMost(nums, k);
    }
};