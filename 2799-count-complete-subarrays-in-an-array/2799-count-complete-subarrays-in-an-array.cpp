class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n = nums.size();
        // int k = 0;
        unordered_map<int , int>mp;
        for(int i = 0 ; i<nums.size() ; i++){
            mp[nums[i]]++;
        }
        int k = mp.size();

        mp.clear();

        int left = 0 , cnt = 0;

        for(int right = 0 ; right < n ; right++){
            mp[nums[right]]++;
            while(mp.size() == k){
                // cnt++;
                cnt += (n - right);
                mp[nums[left]]--;
                if(mp[nums[left]] == 0){
                    mp.erase(nums[left]);
                }
                left++;
            }

        }
        return cnt;
        
    }
};