class Solution {
public:
    bool isMatch(string s, string p) {
        int n=s.length();
        int m=p.length();
        vector<vector<char>>dp(n+1,vector<char>(m+1,0));
        dp[0][0]=true;
        for(int i=1;i<=n;i++){
                dp[i][0]=false;
        }
        for(int j=1;j<=m;j++){
            if(p[j-1]=='*'){
                dp[0][j]=dp[0][j-1];
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==p[j-1]){
                    dp[i][j]=dp[i-1][j-1];
                }
                else if(p[j-1]=='?'){
                    dp[i][j]=dp[i-1][j-1];
                }
                else if(p[j-1]=='*'){
                    dp[i][j]=dp[i-1][j]||dp[i][j-1];
                }
            }
        }
        return dp[n][m];
    }
};