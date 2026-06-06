#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

typedef tree<int, null_type, less<int>, rb_tree_tag,
             tree_order_statistics_node_update> ordered_set;

#define int long long
#define endl "\n"
#define fastio ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
void AGI(int n){
    
    if ((n-1)%3==0 || (n+1)%3 ==0 )
    {
        cout<<"First"<<endl;
    }
    else{
        cout<<"Second"<<endl;
    }
    
    
}
int32_t main() {
    fastio;

    int t = 1; 
    cin >> t; // uncomment if multiple test cases
    while (t--) {
        int n=1;
        cin>>n;
        AGI(n);
    }

    return 0;
}