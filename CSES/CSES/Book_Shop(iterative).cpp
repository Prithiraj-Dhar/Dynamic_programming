#include<bits/stdc++.h>
using namespace std;
/*question
You are in a book shop which sells n different books. You know the price and number of pages of each book.
You have decided that the total price of your purchases will be at most x. What is the maximum number of pages you can buy? You can buy each book at most once.
*/
int main(){
    int n,x;
    cin>>n>>x;
    vector<int> price(n),page(n);
    for(int i=0;i<n;i++){
        cin>>price[i];
    }
    for(int i=0;i<n;i++){
        cin>>page[i];
    }
    vector<vector<int>> dp(n+1,vector<int>(x+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=x ;j++){
            int w = price[i-1];
            int val = page[i-1];
            int pick = 0;
            if(j-w>=0) pick = dp[i-1][j-w]+val;
            int skip = dp[i-1][j];
            dp[i][j]= max(skip,pick);
        }
    }
    cout<<dp[n][x];


return 0;
}