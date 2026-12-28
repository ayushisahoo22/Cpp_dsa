#include<bits/stdc++.h>
using namespace std;

int distinctSubseq(int i,int j,string s,string t,vector<vector<int>>&dp){
    if(j<0) return 1;
    if(i<0) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    if(s[i]==t[j]){
        return dp[i][j]= distinctSubseq(i-1,j,s,t,dp)+distinctSubseq(i-1,j-1,s,t,dp);
    }
    return dp[i][j]=distinctSubseq(i-1,j,s,t,dp);
}

int main(){
    string s,t;
    cout<<"Enter string s and t: ";
    cin>>s>>t;
    int n=s.size();
    int m=t.size();
    vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
    int ans=distinctSubseq(n-1,m-1,s,t,dp);
    cout<<ans;
}