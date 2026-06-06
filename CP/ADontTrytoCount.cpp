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
void DC(string s1,string s2){
    for (int i = 0; i <=6; i++)
    {
        if(s1.find(s2)!=std::string::npos){
                cout<<i<<endl;
                return;
        }
        s1+=s1;
    }
    cout<<-1<<endl;
    return;
}
int32_t main() {
    fastio;

    int t = 1; 
    cin >> t; // uncomment if multiple test cases
    while (t--) {
        int n=0,m=0;
        cin>>n>>m;
        string s1,s2;
        cin>>s1;
        cin>>s2;
        DC(s1,s2);
    }

    return 0;
}