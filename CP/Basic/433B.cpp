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

vector<int> cumlative_sum(int n,vector<int> v,int x){
	vector<int> pre(n+1);

	pre[0]=0;
	if (x==2)
	{
		sort(v.begin(),v.end());
	}
	for (int i = 1; i <=n; ++i)
	{
		pre[i]=pre[i-1]+v[i-1];
	}

	return pre;


}

void solve() {
    int n;

    cin>>n;

    std::vector<int> v(n);

    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
    int m;
    cin>>m;
    vector<int> v1,v2;
    v1=cumlative_sum(n,v,1);
    v2=cumlative_sum(n,v,2);
    while(m--){

    	int x,l,r;

	    cin>>x>>l>>r;
	    
	    if (x==1)
	    {
	    	int ans=v1[r]-v1[l-1];
	    	cout<<ans<<endl;
    	}else{
    		int ans=v2[r]-v2[l-1];
	    	cout<<ans<<endl;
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

    while(t--){
        solve();
    }
    return 0;
}