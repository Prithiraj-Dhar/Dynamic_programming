#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>h(n+1),dp(n+1);
    for(int i=1;i<=n;i++){
        cin>>h[i];
    }
    // state-> dp[i]=min cost to reach position i
    // tansition-> dp[i]=min(dp[i-1]+abs(h[i]-dp[i-1]),dp[i-2]+abs(h[i]-dp[i-2]))
    // base case-> dp[0] = 0;
    // final problem-> dp[n]
    dp[1]=0; dp[2]=abs(h[2]-h[1]);
    for(int i=3;i<=n;i++){
        int op1 = dp[i-1]+abs(h[i]-h[i-1]);
        int op2 = dp[i-2]+abs(h[i]-h[i-2]);
        dp[i] = min(op1,op2);
    }
    cout<<dp[n];

return 0;
}