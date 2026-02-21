#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007
/*question
Consider a money system consisting of n coins. Each coin has a positive integer value. Your task is to calculate the number of distinct ordered ways you can produce a money sum x using the available coins.
For example, if the coins are \{2,3,5\} and the desired sum is 9, there are 3 ways:
2+2+5
3+3+3
2+2+2+3
*/
int main()
{
    int n, x;
    cin >> n >> x;
    vector<ll> a(n);
    vector<vector<int>> dp(n + 1, vector<int>(x + 1));

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // dp[i][k]=number of ways to construct sum k such that all coin[i] are unusable and from i to n-1 are usable
    // base case
    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = 1;
    }
    // dp[i][k]-->dp[i][k-some val], dp[i][k]->dp[i+1][k]
    for (ll i = n - 1; i >= 0; i--)
    {
        for (ll sum = 1; sum <= x; sum++)
        {
            // finding dp[i][sum]->dp[i+1][sum]
            int skipping = dp[i + 1][sum];
            // when pickup coin i
            int picking = 0;
            if (sum >= a[i])
            {
                picking = dp[i][sum - a[i]];
            }
            // transition
            dp[i][sum] = (skipping + picking) % mod;
        }
    }
    // final sub problem
    cout << dp[0][x] << endl;

    return 0;
}