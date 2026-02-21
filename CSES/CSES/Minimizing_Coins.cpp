#include<bits/stdc++.h>
using namespace std;
/* question:
Consider a money system consisting of n coins. Each coin has a positive integer value. Your task is to produce a sum of money x using the available coins in such a way that the number of coins is minimal.
For example, if the coins are \{1,5,7\} and the desired sum is 11, an optimal solution is 5+5+1 which requires 3 coins.
*/
int main(){
    int n,x;
    cin>>n>>x;
    // time complexity -> O(x*n)  
    // --> nums of state*average time of transition
    // space complexiy -> O(x) -> nums of state
    vector<int> a(n),dp(x+1,1e9);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // base case
    dp[0]=0;
    // state
    // dp[i]=min coins to generate a sum of i
    for(int i=1;i<=x;i++){
        for(int j=0;j<n;j++){
            if(a[j]<=i){
                // transition
                dp[i]= min(dp[i],dp[i-a[j]]+1);
            }
        }
    }
    // final subproblem
    if(dp[x]!=1e9) cout<<dp[x];
    else cout<<-1<<endl;
    // cout<< (dp[x]!=1e9 ? dp[x] : -1) ;

    
return 0;
}