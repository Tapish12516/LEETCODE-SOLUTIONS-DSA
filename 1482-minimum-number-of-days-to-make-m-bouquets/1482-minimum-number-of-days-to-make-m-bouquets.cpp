class Solution {
public:
    bool possible(vector<int>& arr, int day, int m, int k){
        int cnt = 0;
        int nob = 0;
        for(int i=0; i<arr.size(); i++){
            if(arr[i] <= day) cnt++;
            else{
                nob += cnt/k;
                cnt = 0;
            }
        }
        nob += cnt/k;
        if(nob >= m) return true;
        else return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        if((long long)m*k > n) return -1;
        int low = *min_element(bloomDay.begin() , bloomDay.end());
        int high= *max_element(bloomDay.begin() , bloomDay.end());
        int ans=-1;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(possible(bloomDay , mid , m , k)){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};