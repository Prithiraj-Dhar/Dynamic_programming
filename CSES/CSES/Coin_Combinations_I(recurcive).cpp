#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
Consider a money system consisting of n coins. Each coin has a positive integer value. Your task is to calculate the number of distinct ways you can produce a money sum x using the available coins.
For example, if the coins are \{2,3,5\} and the desired sum is 9, there are 8 ways:
2+2+5
2+5+2
5+2+2
3+3+3
2+2+2+3
2+2+3+2
2+3+2+2
3+2+2+2
*/
const ll mod = 1e9+7;
vector<ll> a(100),dp;
ll n,x;
ll f(ll x){
    if(x<0) return 0;
    if(x==0) return 1;
    if(dp[x]!=-1) return dp[x];
    dp[x]=0;
    for(int i=0;i<n;i++){
        dp[x] = (dp[x] + f(x-a[i]))%mod ;
    }
    return dp[x];
}
int main(){
    cin>>n>>x;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    dp.assign(x+1,-1);
    cout<<f(x);
    
return 0;
}
