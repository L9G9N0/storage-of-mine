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
void ALT(vector<int>& vcc,int x,int n){
    int gap=vcc[0];
    for(int i = 1;i<n;i++){
        int current_gap=vcc[i]-vcc[i-1];
        if(current_gap>gap){
            gap=current_gap;
        }
    }
    int final_gap=2*(x-vcc[n-1]);
    if(final_gap>gap){
        gap=final_gap;
    }
    cout<<gap<<endl;
}

int32_t main() {
    fastio;

    int t = 1;
    cin>>t; 
    
    while (t--) {
        int n=1,x=2;
        cin>>n>>x;
        vector<int> vcc(n);
        for (int i = 0; i < n; i++)
        {
            cin>>vcc[i];
        }
        ALT(vcc,x,n);
        
        
    }

    return 0;
}