class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int dp0=0,dp1=-1;
        for(char c: t){
            if(dp1>=0 && dp1<n && s[dp1]==c) dp1++;
            if(dp0<n) dp1=max(dp1,dp0+1);
            if(dp0<n && s[dp0]==c) dp0++;
            if(dp0==n || dp1==n) return true;
        }
        return dp0==n || dp1==n;
    }
};