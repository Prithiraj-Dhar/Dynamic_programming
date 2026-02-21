#include<bits/stdc++.h>
using namespace std;
/*question
Your task is to count the number of ways to construct sum n by throwing a dice one or more times. Each throw produces an outcome between 1 and 6.
*/
int main(){
    int n;
    cin>>n;
    vector<int> dp(n+1,0);
    // state
    // dp[i]=number of ways to make a sum of i 
    int mod = 1e9 + 7;
    // base case
    dp[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=6;j++){
            if(j<=i){
                // transition
                dp[i] = (dp[i] + dp[i-j])%mod;
            }
        }
    }
    // final subproblem
    cout<<dp[n];

return 0;
}