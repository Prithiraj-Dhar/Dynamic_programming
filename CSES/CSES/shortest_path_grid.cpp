#include<bits/stdc++.h>
using namespace std;
/* question :
Given a 2D grid (N X M) with numbers written in each cell, find the path from top left (0, 0) to bottom right (n - 1, m - 1) with minimum sum of values on the path.
*/

int n,m;
int dp[100][100]; // every value here is -1
int grid[100][100]; // input matrix
int f(int i,int j){
    if(i>=n ||j>=m) return INT_MAX;// moving outside the grid not allowed
    if(i==n-1 && j==m-1) return grid[n-1][m-1];// reached destination
    if(dp[i][j]!=-1) // this state has been calculated before 
        return dp[i][j];
    // state never calculated before
    dp[i][j] = grid[i][j] + min(f(i,j+1),f(i+1,j)); 
    return dp[i][j];   
}

int main(){
    cin>>n>>m;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            dp[i][j]=-1;
        }
    }

    cout<<f(0,0);

return 0;
}