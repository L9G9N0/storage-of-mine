/*
██╗     ███████╗ ██████╗ ███████╗███╗   ██╗██████╗ 
██║     ██╔════╝██╔════╝ ██╔════╝████╗  ██║██╔══██╗
██║     █████╗  ██║  ███╗█████╗  ██╔██╗ ██║██║  ██║
██║     ██╔══╝  ██║   ██║██╔══╝  ██║╚██╗██║██║  ██║
███████╗███████╗╚██████╔╝███████╗██║ ╚████║██████╔╝
╚══════╝╚══════╝ ╚═════╝ ╚══════╝╚═╝  ╚═══╝╚═════╝ 
*/
 
#include <bits/stdc++.h>
using namespace std;

#define long long 
#define endl "\n" 
using ll=long long;

void solve() {
    int n=1;
    cin>>n;
    vector<ll> vcc(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>vcc[i];

    }
    ll pos=0;
    for(int i=n-2;i>=0;i--){
    	while(vcc[i]>=vcc[i+1] && vcc[i]>0){
    		
    		vcc[i]/=2;
    		pos++;
    	}
    	if (vcc[i]==vcc[i+1]){    	
    			cout<<"-1"<<endl;
    			return;
    		}
    	}
    cout<<pos<<endl;
    return;
}
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

    int t = 1; 
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}