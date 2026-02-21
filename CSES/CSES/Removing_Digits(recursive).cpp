#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
You are given an integer n. On each step, you may subtract one of the digits from the number.
How many steps are required to make the number equal to 0?
*/
ll dp[1000000+5];
ll f(ll i){
    if(i==0) return 0;
    if(dp[i]!=-1) return dp[i];
    string s = to_string(i);
    ll ans=LLONG_MAX;
    for(auto x : s){
        if(x!='0') ans = min(ans,f(i-(x-'0'))+1);
    }
    return dp[i]=ans;
}
int main(){
    ll n;
    cin>>n;
    for(int i=0;i<=n;i++){
        dp[i]=-1;
    }
    cout<<f(n);

    
return 0;
}