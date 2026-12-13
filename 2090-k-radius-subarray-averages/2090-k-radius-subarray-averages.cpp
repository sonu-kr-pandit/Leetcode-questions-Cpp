class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size() , idx = k  , deno = 2*k+1;
        long long  sum = 0;
        vector<int> avgs(n , -1);
        if(k > n | deno >n){
            return avgs;
        }
        for(int i = 0 ; i< deno; i++){
            sum += nums[i];
        }

        avgs[idx] = sum/deno;
        idx++;

        int st = 0 , high = deno;
        while(high < n){
            sum-= nums[st];
            sum+= nums[high];
            avgs[idx] = sum/deno;
            st++ , high++ , idx++;

        }
        for(int i =  0 ; i<n ; i++){
            cout<<avgs[i]<<endl;
        }

        return avgs;


        
    }
};