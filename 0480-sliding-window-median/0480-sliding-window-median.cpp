class Solution {
public:

    priority_queue<pair<int , int>> low;
    priority_queue<pair<int , int>, vector<pair<int ,int>>, greater<pair<int,int>>> high; 

    unordered_set<int> removed;

    int lowSize =0 , highSize = 0;

    void pruneLow() {
        while(!high.empty() && removed.count(low.top().second)){
            removed.erase(low.top().second);
            low.pop();
        }
    }

    void pruneHigh() {
        while(!high.empty() && removed.count(high.top().second)){
            removed.erase(high.top().second);
            high.pop();
        }
    }

    void balance(){
        pruneLow();
        pruneHigh();

        if(lowSize > highSize + 1){
            high.push(low.top());
            low.pop();

            lowSize--;
            highSize++;

            pruneLow();
        }else if(lowSize < highSize){
            low.push(high.top());
            high.pop();

            highSize--;
            lowSize++;

            pruneHigh();
        }
    }

    vector<double> medianSlidingWindow(vector<int>& nums, int k) {

        low = {} , high = {} ;
        removed.clear();
        lowSize = highSize = 0;

        int n = nums.size();
        vector<double> ans;

        for(int i = 0 ; i< n ;i++){
            pair<int , int> curr= {nums[i] , i};

            pruneLow();

            if(low.empty() || curr<= low.top()){
                low.push(curr);
                lowSize++;
            }else{
                high.push(curr);
                highSize++;
            }

            balance();

            if(i >= k){
                pair<int , int> old = {nums[i-k] , i-k};

                pruneLow();
                pruneHigh();

                removed.insert(old.second);

                if(old <= low.top()){
                    lowSize--;
                }else{
                    highSize--;
                }
                balance();
            }

            if(i>=k-1){
                pruneLow();
                pruneHigh();

                if(k%2 == 1){
                    ans.push_back(low.top().first);
                }else{
                    double median = ((double)low.top().first + (double)high.top().first) / 2.0;
                    ans.push_back(median);
                }
            }

        }
        return ans;
        
    }
};