#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
You know that an array has n integers between 1 and  m, and the absolute difference between two adjacent values is at most 1.
Given a description of the array where some values may be unknown, your task is to count the number of arrays that match the description.
*/
const int mod = 1e9+7;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> a(n);
    vector<vector<int>> dp(n+1,vector<int> (m+1,0));
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // if(a[0]==0) dp[0][anything] = 1 
    // else dp[0][anything]=0 but dp[0][a[0]]=1;
    for(int i=1;i<=m;i++){
        if(a[0]==0 || a[0]==i) dp[1][i] = 1;
        //else dp[0][a[0]] = 1;
    }
    // dp[i][k] = number of ways till i such that i th element is k
    for(int i=2;i<=n;i++){ 
        for(int k=1;k<=m;k++){
            if(a[i-1]!=0 && a[i-1]!=k){
                dp[i][k]=0;
                continue;
            }
            for(int prev=k-1;prev<=k+1;prev++){
                if(prev>=1 && prev<=m){
                    dp[i][k] = (dp[i][k]+dp[i-1][prev])%mod;
                }
            }
        }
    }
    int ans=0;
    for(int i=1;i<=m;i++){
        ans = (ans + dp[n][i])%mod;
    }
    cout<<ans<<endl;

return 0;
}