class Solution {
public:
bool checkPalindrome(string& s, int i, int j, vector<vector<int>>&dp){
    if(i>=j) return true;
    if(dp[i][j]!=-1) return dp[i][j];
    if(s[i]!=s[j]) return dp[i][j]=false;
    return dp[i][j]=checkPalindrome(s, i+1, j-1, dp);
    }
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<int>>dp(n+1, vector<int>(n+1, -1));
        int length=0;
        string res;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int substringSize= j-i+1;
                if(checkPalindrome(s, i, j, dp)){
                    if(substringSize>length){
                        length=substringSize;
                        res=s.substr(i, length);
                    }
                }
            }
        }
        return res;
    }
};