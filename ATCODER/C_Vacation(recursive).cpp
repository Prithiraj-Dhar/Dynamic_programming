#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int sz = 1e5+5;
int a[sz],b[sz],c[sz];
int dp[sz][3];
int n;
int f(int i,int prev){
    if(i<=0) return 0;
    if(dp[i][prev]!=-1) return dp[i][prev];
    int ans=0;
    for(int j=0;j<3;j++){
        if(prev==j) continue;
        if(j==0) ans = max(ans,f(i-1,j)+a[i]);
        if(j==1) ans = max(ans,f(i-1,j)+b[i]);
        if(j==2) ans = max(ans,f(i-1,j)+c[i]);
    }
    dp[i][prev]=ans;
    return dp[i][prev];

}
int main(){

    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    memset(dp,-1,sizeof(dp));
    cout<<f(n,-1);



return 0;
}