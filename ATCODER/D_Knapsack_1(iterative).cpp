#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n,w;
    cin>>n>>w;
    vector<ll> weight(n),val(n);
    for(int i=0;i<n;i++){
        cin>>weight[i]>>val[i];
    }
    vector<vector<ll>> dp(n+1,vector<ll>(w+1,0));

    //dp[i][w]=max possible sum from index 0 to i-1 such that weight capacity is w
    // max(dp[i-1][w-w[i]]+val[i],dp[i-1][w]) 
    // dp[0][anything]=0 || dp[any index][0] = 0
    // dp[n][w]
    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
            ll op1=0,op2=0;
            if(j>=weight[i-1])
            op1=dp[i-1][j-weight[i-1]]+val[i-1];
            op2=dp[i-1][j];
            dp[i][j] = max(op1,op2);
        }
    }
    cout<<dp[n][w];

    
return 0;
}