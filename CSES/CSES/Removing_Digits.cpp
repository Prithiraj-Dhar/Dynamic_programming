#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
You are given an integer n. On each step, you may subtract one of the digits from the number.
How many steps are required to make the number equal to 0?
*/
int main(){
    ll n;
    cin>>n;
    vector<ll> dp(n+1,1e9);
    dp[0]=0;
    for(int i=1;i<=n;i++){
        string s = to_string(i);
        for(auto x : s){
            if(x!='0')
            dp[i] = min(dp[i],dp[i-(x-'0')]+1);
        }
    }
    cout<<dp[n];

    
return 0;
}