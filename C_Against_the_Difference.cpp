/*_________Hard work beats talent when talent doesn't work hard_________*/
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
#define FAST ios::sync_with_stdio(false);cin.tie(NULL);
#define ll long long 
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl

using namespace __gnu_pbds;
using namespace std;
template <typename T> using pbds = tree<T, null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;

/*_________Today's suffering tomorrow is power__________*/
/*_______Sometimes rating can't define improvement_______*/
/*question
We define that a block is an array where all elements in it are equal to the length of the array.For example,[3,3,3],[1], and [4,4,4,4]are blocks, while [1,1,1] and [2,3,3] are not.
An array is called neat if it can be obtained by the concatenation of an arbitrary number of blocks (possibly zero). Note that an empty array is always neat.
You are given an array a consisting of n integers. Find the length of its longest neat subsequence∗
.
*/
int main(){
    FAST
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1),dp(n+1,0);
        map<int,vector<int>> mp;
        for(int i=1;i<=n;i++){
            cin>>a[i]; 
        }
        dp[0]=0;
        for(int i=1;i<=n;i++){
            mp[a[i]].push_back(i);
            dp[i]=dp[i-1];
            if(mp[a[i]].size() >= a[i]){
                auto &v = mp[a[i]];
                dp[i]=max(dp[i],dp[v[v.size()-a[i]]-1]+a[i]);
            }
        }
        cout<<dp[n]<<'\n';
        

    }

    
return 0;
}