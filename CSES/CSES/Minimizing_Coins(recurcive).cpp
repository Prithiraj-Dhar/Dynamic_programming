#include<bits/stdc++.h>
using namespace std;
#define ll long long
/* question:
Consider a money system consisting of n coins. Each coin has a positive integer value. Your task is to produce a sum of money x using the available coins in such a way that the number of coins is minimal.
For example, if the coins are \{1,5,7\} and the desired sum is 11, an optimal solution is 5+5+1 which requires 3 coins.
*/
int n,x;
vector<ll> a(100+5),dp(1000000+5);
ll f(int x){
    if(x<0) return INT_MAX;
    if(x==0) return 0;
    if(dp[x]!=-1) return dp[x];
    ll ans = INT_MAX;
    for(int i=0;i<n;i++){
        ans = min(ans,f(x-a[i]) + 1);
    }
    return dp[x]=ans;
}

int main(){
    cin>>n>>x;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<=x;i++){
        dp[i]=-1;
    }
    if(f(x)==INT_MAX) cout<<-1<<endl;
    else cout<<f(x);
    
return 0;
}