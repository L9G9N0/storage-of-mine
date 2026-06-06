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
    int n=2;
    cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
    if (!is_sorted(v.begin(),v.end()))
    {
    	cout<<0<<endl;
    }
    else{

    	int diff=INT_MAX;
    	int random=0;
    	for (int i = 1; i < n-1; ++i)
    	{
    		
    		random=v[i]-v[i-1];
    		if (random<=diff)
    		{
    			diff=random;
    		}

    		cout<<v[i]<<" "<<v[i-1]<<endl;
    	}
    	cout<<diff<<endl;
    	if (diff%2==1)
    	{
    		cout<<(diff+1)/2<<endl;
    	}
    	else
    	{
    		cout<<(diff/2)+1<<endl;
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