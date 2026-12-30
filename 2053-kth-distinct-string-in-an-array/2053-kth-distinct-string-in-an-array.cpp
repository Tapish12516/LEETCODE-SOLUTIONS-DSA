class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mapp;                       //using ordered map will increase TC by logn factor
        for(string s : arr){
            mapp[s]++;
        }
        for(int i = 0; i < arr.size(); i++) {
            if(mapp[arr[i]] == 1) {
                k--;
                if(k == 0) return arr[i];
            }
        }
        return "";                                      //TC = O(N*L) , L is maximum string length 
    }
};