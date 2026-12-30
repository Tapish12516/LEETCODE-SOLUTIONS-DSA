class Solution {
public:
    int counta(vector<int>& arr, int a){
        int s = 1;
        long long as = 0;
        for(int i=0; i<arr.size(); i++){
            if(as+arr[i] <= a) as += arr[i];
            else {
                s += 1;
                as = arr[i];
            }
        }
        return s;
    }

    int finda(vector<int>& arr , int n, int m){
        if(m>n) return -1;
        int low=*max_element(arr.begin() , arr.end());
        int high = accumulate(arr.begin() , arr.end() , 0);
        while(low <= high){
            int mid = low + (high-low)/2;
            int a = counta(arr, mid);
            if(a > m) low = mid+1;
            else high = mid-1;
        }
        return low;
    }

    int splitArray(vector<int>& nums, int k) {
        return finda(nums , nums.size() , k);       //Tc O(NlogS)
    }
};