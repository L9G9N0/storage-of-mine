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
	int n;
	cin>>n;
	std::vector<int> v(n);

	for (int i = 0; i < n; ++i)
	{
		cin>>v[i];
	}
	vector<int> prefix(n+1);
	prefix[0]=0;
	for (int i = 1; i <=n; ++i)
	{
		prefix[i]=prefix[i-1]+v[i-1];
	}
	int t;
	cin>>t;
	for (int i = 0; i < t; ++i)
	{
		int l,r;
		cin>>l>>r;
		cout<<prefix[r+1]-prefix[l]<<endl;
	}
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

    int t = 1; 
  
    while(t--){
        solve();
    }
    return 0;
}