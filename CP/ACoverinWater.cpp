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
void ACW(string s,int n){
    int counter=0,consi=0;
    
    for (char c:s)
    {
        if (c=='.')
        {
            counter++;
            consi++;
        }else{
            consi=0;
        }

        if (consi==3)
        {
            cout<<2<<endl;
            return;
            break;
        }
    }
    if (counter==0)
    {
        cout<<0<<endl;
    }
    else{
        cout<<counter<<endl;
    }
    
}
int32_t main() {
    fastio;

    int t = 1; 
    cin >> t; // uncomment if multiple test cases
    while (t--) {
        int n=1;
        string s;
        cin>>n;
        cin>>s;
        ACW(s,n);
    }

    return 0;
}