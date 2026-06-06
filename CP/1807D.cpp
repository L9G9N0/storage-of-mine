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
    long long  n=1,q=1;
    cin>>n>>q;
    
    vector<int> pre_sum(n+1);
    for (long long  i = 1; i <=n; ++i)
    {

    	int p=0;
    	cin>>p;
    	pre_sum[i]=pre_sum[i-1]+p;

    }
    for (long long  i = 0; i < q; ++i)
    {
    	int l=1,r=1,k=1;
		cin>>l>>r>>k;
		int ans=pre_sum[n]-(pre_sum[r]-pre_sum[l-1])+(k*(r-l+1));
		if (ans%2!=0)
		{
			cout<<"YES"<<endl;
			
		}else{
			cout<<"NO"<<endl;
		}
	}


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