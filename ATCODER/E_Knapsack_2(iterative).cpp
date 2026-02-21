#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n,w,sum=0;
    cin>>n>>w;
    vector<ll> weight(n+1),val(n+1);
    for(int i=1;i<=n;i++){
        cin>>weight[i]>>val[i];
        sum+=val[i];
    }

    vector<vector<ll>> dp(n+1,vector<ll>(sum+1,1e18));

    //dp[i][v]=min possible weigth from index 0 to i-1 such that value is exactly v.
    // min(dp[i-1][v-v[i]]+weight[i],dp[i-1][v]) 
    // dp[0][anything]=0 || dp[any index][0] = 0
    // max value of dp[n][i] where i is 0 to sum such that dp[n][i] <= w 
    
    ll ans=0;
    dp[0][0]=0;
    for(ll i=1;i<=n;i++){
        for(ll j=0;j<=sum;j++){

            ll op1=INT_MAX,op2=INT_MAX;
            if(j>=val[i])
            op1=dp[i-1][j-val[i]]+weight[i];
            op2=dp[i-1][j];
            dp[i][j] = min(op1,op2);
         //  if(dp[i][j]<=w) ans = max(ans,j);
        }
    }
    for(ll i=0;i<=sum;i++){
        if(dp[n][i]<=w) ans = max(ans,i);
    }
    cout<<ans<<endl;

    
return 0;
}