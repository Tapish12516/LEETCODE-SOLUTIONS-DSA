class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);                          //optimal solution
    }
};

        // vector<int> arr(n + 1, 0);
        // for (int i = 1; i <= n; i++) {
        //     for (int j = i; j <= n; j += i) {
        //         arr[j] = !arr[j];
        //     }
        // }
        // int count = 0;
        // for (int i = 1; i <= n; i++) {                   //bruteforce nlogn 
        //     if (arr[i] == 1)
        //         count++;
        // }
        // return count;