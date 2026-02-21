#include<bits/stdc++.h>
using namespace std;
/* question :
Given an array of integers (both positive and negative). Pick a subsequence of elements from it such that no 2 adjacent elements are picked and the sum of picked elements is maximized.
*/
int n;
int dp[100]; // intialize -1 
int a[100];// input array
int f(int i){
    if(i<0) return 0; // out of the array not allowed
    if(i==0) return a[0]; // reached destination 
    if(dp[i]!=-1) return dp[i]; // calculated before
    // not calculated 
    dp[i] = max(a[i]+f(i-2),f(i-1));
    return dp[i];
}
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        dp[i]=-1;
    }
    cout<<f(n-1);
    
return 0;
}