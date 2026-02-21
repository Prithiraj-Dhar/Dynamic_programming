#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
Your task is to count the number of ways to construct sum n by throwing a dice one or more times. Each throw produces an outcome between 1 and 6.
*/
int mod = 1e9+7;
ll n;
ll dp[1000000+5];
ll f(ll n){
    if(n<0) return 0;
    if(n==0) return 1;
    if(dp[n]!=-1) return dp[n];
    dp[n]=0;
    for(int i=1;i<=6;i++){
        dp[n]+=f(n-i);
        dp[n] = dp[n]%mod;
    }
    return dp[n];
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        dp[i]=-1;
    }
    cout<<f(n);

return 0;
}