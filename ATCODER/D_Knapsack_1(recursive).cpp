#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> weight(105),val(105);
ll dp[105][100000+5];
ll knapsack(ll i, ll mx_weight)
{
    if (i < 0 || mx_weight <= 0)
        return 0;
    if(dp[i][mx_weight] != -1)
       return dp[i][mx_weight];    

    ll op1=0;
    if (weight[i] <= mx_weight){
        op1 = knapsack(i - 1, mx_weight - weight[i]) + val[i];
    }
    ll op2 = knapsack(i - 1, mx_weight);
    dp[i][mx_weight] = max(op1, op2);
    return dp[i][mx_weight];
}

int main()
{
    ll n, mx_weight;
    cin>>n>> mx_weight;
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i]>> val[i];
    }

    for(int i=0;i<=n;i++){
        for(int j=0;j<=mx_weight;j++){
            dp[i][j] = -1;
       }
    }

    cout<<knapsack(n - 1, mx_weight);

    return 0;
}