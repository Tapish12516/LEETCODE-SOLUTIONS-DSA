class Solution {
public:
    int func(vector<int>& arr ,  int cap){
        int days=1 , load=0;
        for(int i=0; i<arr.size(); i++){
            if( arr[i]+load > cap) {days++; load = arr[i];}
            else load+=arr[i];
        }
        return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        long long total = accumulate(weights.begin(), weights.end(), 0);
        int low = *max_element(weights.begin() , weights.end());
        int high = total;
        int ans = high;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(func(weights , mid) <= days) {high = mid-1; ans = mid;}          //TC = O( N*log(Sum-Maximum) )
            else low = mid+1;
        }
        return ans;
    }
};