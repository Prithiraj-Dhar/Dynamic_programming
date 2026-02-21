/*_________Hard work beats talent when talent doesn't work hard _________*/
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
#define FAST ios::sync_with_stdio(false);cin.tie(NULL);
#define int long long int
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define inf LLONG_MAX
using namespace __gnu_pbds;
using namespace std;
template <typename T> using pbds = tree<T, null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;

/*_________Today's suffering tomorrow is power__________*/
/*_______Sometimes rating can't define improvement_______*/
/*_____CP is not hard, just have to think systematically_____*/
/*question
After a trip with Sakurako, Kousuke was very scared because he forgot about his programming assignment. In this assignment, the teacher gave him an array a of n integers and asked him to calculate the number of non-overlapping segments of the array a
,such that each segment is considered beautiful.
A segment [l,r] is considered beautiful if al+al+1+⋯+ar−1+ar=0.
For a fixed array a, your task is to compute the maximum number of non-overlapping beautiful segments.
*/
signed main(){
    FAST
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),pref(n),dp(n+1);
        map<int,int> mp;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        pref[0]=a[0];
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1]+a[i];
        }
        mp[0]=0;
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1];
            if(mp.find(pref[i-1])!=mp.end()){
                dp[i]=max(dp[i],dp[mp[pref[i-1]]]+1);
            }
            mp[pref[i-1]]=i;
        }
        cout<<dp[n]<<endl;
        

    }

    
return 0;
}