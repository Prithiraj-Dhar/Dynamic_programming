#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> weight(105),val(105);
ll dp[105][100000+5];
ll knapsack(ll i, ll mxsum)
{

    if(i<0){
        if(mxsum==0) return 0;
        else return INT_MAX;
    }
   
    if(dp[i][mxsum] != -1)
       return dp[i][mxsum];    

    ll op1=INT_MAX;
    if ( mxsum >= val[i]){
        op1 = knapsack(i - 1,mxsum-val[i])+weight[i];
    }
    ll op2 = knapsack(i - 1, mxsum);
    dp[i][mxsum] = min(op1, op2);
    return dp[i][mxsum];
}

int main()
{
    ll n, mx_weight;
    cin>>n>> mx_weight;
    ll mxsum=100*1000;
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i]>> val[i];
    }

    for(int i=0;i<=n;i++){
        for(int j=0;j<=mxsum;j++){
            dp[i][j] = -1;
       }
    }

    int ans=0;
    for(int i=0;i<=mxsum;i++){
        if(knapsack(n-1,i)<=mx_weight) ans = max(ans,i);
    }
    cout<<ans<<endl;

    return 0;
}