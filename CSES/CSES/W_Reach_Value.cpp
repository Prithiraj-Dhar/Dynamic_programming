#include<bits/stdc++.h>
using namespace std;

long long int target;
bool can_reach(long long int n){
    if(n == target)
      return true;
    if(target < n)
      return false;
    bool l = can_reach(n*10);
    bool r = can_reach(n*20);     

    return l || r;
}
int main(){
    int t;
    cin>>t;
    while(t--){

        cin>>target;
        if(can_reach(1))
          cout<<"YES\n";
        else 
          cout<<"NO\n";  

    }
    
return 0;
}