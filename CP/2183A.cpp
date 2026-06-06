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
    int n=3;
    cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	
    	cin>>v[i];
    	
    }
    int l=0,r=0;

    for (int i = 0; i <n; ++i)
    {
    	if (v[i]==0)
    	{
    		l=i;
    		break;
    	}
    }
    for (int i = n-1; i >=0; i--)
    {
    	if (v[i]==0)
    	{
    		r=i;
    		break;
    	}
    }
    int rem=n-(r-l);
    
    if (rem>1)
    {
    	cout<<"Alice"<<endl;
    }else{
    	cout<<"Bob"<<endl;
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