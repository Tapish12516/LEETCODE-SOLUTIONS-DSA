class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for(char c : s) {
            freq[c - 'a']++;
        }
        vector<int> count;
        for(int f : freq) {
            if(f > 0) {
                count.push_back(f);
            }
        }
        if(count.size() <= k) return 0;
        sort(count.begin(), count.end());
        int ans = 0;
        int d = count.size() - k;
        for(int i = 0; i < d; i++) {
            ans += count[i];
        }
        return ans;
    }
};