/*_________Hard work beats talent when talent doesn't work hard_________*/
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
Today, Sabyrzhan was called to the board with an array a
of length n and was assigned an officer's task — to answer n questions.
In the i-th question, it is required to determine the minimum number of elements from the array that need to be selected from the board (it is allowed to use the same element multiple times) so that their product is exactly equal to i, or to report that it is impossible to achieve such a product.
Note that at least one element must be selected.
*/

signed main(){
    FAST
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> dp(n+1,1e9);
        for(int i=0;i<n;i++){
            cin>>a[i];
            dp[a[i]]=1;
        }
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j+=i){
                dp[j] = min(dp[j],dp[i]+dp[j/i]);
            }
        }
        for(int i=1;i<=n;i++){
            if(dp[i]!=1e9) cout<<dp[i]<<" ";
            else cout<<-1<<" ";
        }
        cout<<endl;

    }

    
return 0;
}