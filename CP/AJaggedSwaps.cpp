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

void AJS(int x){
        if (x==1)
        {
            cout<< "Yes"<<endl;
        }
        else{
            cout<< "No"<<endl;
        }
        return;
}
int32_t main() {
    fastio;

    int t = 1; 
    cin >> t; // uncomment if multiple test cases
    while (t--) {
        int n=3;
        cin>>n;
        vector<int> vcc(n);
        for (int i = 0; i < n; i++)
        {
            cin>>vcc[i];
        }
        AJS(vcc[0]);
        
        
    }

    return 0;
}