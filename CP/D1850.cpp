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

#define int long long 
#define endl "\n"

void solve() {
    int n=1,k=1;
    cin>>n>>k;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
    sort(v.begin(),v.end());
    int maxi=0,conc=1;

    for (int i = 1; i < n; ++i)
    {
    	if (v[i]-v[i-1]<=k)
    	{
    		conc++;
    		if (conc>=maxi)
    		{
    			maxi=conc;
    		}
    	}
    	else{
    		conc=1;
    	}
    	if (conc>=maxi)
		{
			maxi=conc;
		}
    }
    if (conc>=maxi)
		{
			maxi=conc;
		}
    cout<<n-maxi<<endl;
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