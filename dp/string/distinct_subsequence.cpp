#include<bits/stdc++.h>
using namespace std;

// int distinctSubseq(int i,int j,string s,string t,vector<vector<int>>&dp){
//     if(j<0) return 1;
//     if(i<0) return 0;
//     if(dp[i][j]!=-1) return dp[i][j];
//     if(s[i]==t[j]){
//         return dp[i][j]= distinctSubseq(i-1,j,s,t,dp)+distinctSubseq(i-1,j-1,s,t,dp);
//     }
//     return dp[i][j]=distinctSubseq(i-1,j,s,t,dp);
// }

int main(){
    string s,t;
    cout<<"Enter string s and t: ";
    cin>>s>>t;
    int n=s.size();
    int m=t.size();
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    for(int i=0;i<=n;i++){
        dp[i][0]=1;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s[i-1]==t[j-1]){
                dp[i][j]=dp[i-1][j]+dp[i-1][j-1];
            }else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
    cout<<(int)dp[n][m];
}