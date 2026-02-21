
#include<bits/stdc++.h>
using namespace std;
#define ll long long
/*question
Consider an n * n grid whose squares may have traps. It is not allowed to move to a square with a trap.
Your task is to calculate the number of paths from the upper-left square to the lower-right square. You can only move right or down.
*/
const int mod = 1e9 + 7;
int main(){
    int n;
    cin>>n;
    vector<vector<int>> dp(n,vector<int>(n));
    char a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    if(a[0][0]=='.') dp[0][0]=1;
    else dp[0][0]=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 && j==0) continue;
            if(a[i][j]=='*'){
                dp[i][j]=0;
            }
            else{
                int op1 = i>0 ? dp[i-1][j] : 0;
                int op2 = j>0 ? dp[i][j-1] : 0;
                dp[i][j] = (op1+op2)%mod;
            }
        }
    }
    cout<<dp[n-1][n-1];
    
    
return 0;
}