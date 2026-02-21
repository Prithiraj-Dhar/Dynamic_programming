#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n,k;
    cin>>n>>k;
    vector<ll>h(n),dp(n);
    for(int i=0;i<n;i++){
        cin>>h[i];
    }
    // state-> dp[i]=min cost to reach position i
    // tansition-> dp[i]=min(dp[i-steps]+abs(h[i]-dp[i-steps])) steps 1 to k
    // base case-> dp[-1] = 0;
    // final problem-> dp[n]
    dp[0]=0;
    for(int i=1;i<n;i++){
        ll mn = INT_MAX;
        for(int j=1;j<=k;j++){
            if(i>=j){
                mn = min(dp[i-j]+abs(h[i]-h[i-j]),mn);
            } 
        }
        dp[i] = mn;
    }
    cout<<dp[n-1];

return 0;
}