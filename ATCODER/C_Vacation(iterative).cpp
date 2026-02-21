#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n+1),b(n+1),c(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    vector<vector<int>> dp(n+1,vector<int>(3,0));
    dp[1][0]=a[0];dp[1][1]=b[0];dp[1][2]=c[0];
    for(int i=1;i<=n;i++){
        for(int prev=0;prev<3;prev++){
            int ans=0;
            for(int j=0;j<3;j++){
                if(prev==j) continue;
                if(j==0) ans = max(ans,dp[i-1][j]+a[i]);
                if(j==1) ans = max(ans,dp[i-1][j]+b[i]);
                if(j==2) ans = max(ans,dp[i-1][j]+c[i]);
            }
            dp[i][prev]=ans;
        }
    }
    cout<< max({dp[n][0],dp[n][1],dp[n][2]});



return 0;
}