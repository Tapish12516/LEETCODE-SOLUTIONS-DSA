class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(!n) return 0;
        long long currmax = nums[0];
        long long maxprod = nums[0];
        long long currmin = nums[0];
        for(int i = 1 ; i < nums.size() ; i++){
            long long currval = nums[i];
            long long prevmax = currmax;
            long long prevmin = currmin;
            currmax = max({currval , prevmax*currval , prevmin*currval});          
            currmin = min({currval , prevmax*currval , prevmin*currval});
            if(currmax > maxprod) maxprod = currmax;
        }
        return maxprod;
    }
};