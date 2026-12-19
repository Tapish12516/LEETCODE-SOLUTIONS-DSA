class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1;
        for(int i =0; i < words.size(); i++){
            for(int j = 0; j < words[i].size(); j++){
                s1.push_back(words[i][j]);
            }
            if(s1 == s) return true;
        }
        return false;
    }
};