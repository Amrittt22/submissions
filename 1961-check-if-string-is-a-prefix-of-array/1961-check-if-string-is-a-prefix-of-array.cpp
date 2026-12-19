class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        int l=0;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].size();j++){
                if(l>=n || s[l]!=words[i][j]){
                    return false;
                }
                l++;
            }
            if(l==n) return true;
        }
        return false;
    }
};