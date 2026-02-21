#include<bits/stdc++.h>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    int n=a.size(),m=b.size();
    vector<vector<int>> dp(n+1,vector<int>(m+1));
    // dp[i][j] = min steps to match the first i char of the first string with first j char of the second string
    // base case
    for(int i=0;i<=n;i++){
        dp[i][0]=i;
    }
    for(int i=0;i<=m;i++){
        dp[0][i]=i;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            char x = a[i-1] , y = b[j-1];
            // do not anything
            if(x==y) dp[i][j]=dp[i-1][j-1];
            else{
                // replace char to match
                int op1=dp[i-1][j-1]+1;
                // skip i th char or add one char after j char
                int op2=dp[i-1][j]+1;
                // skip j th char or add one char after i char
                int op3=dp[i][j-1]+1;
                dp[i][j] = min({op1,op2,op3});
            }
        }
    }
    cout<<dp[n][m];


return 0;
}