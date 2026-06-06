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


	
    int n,m,k;

    cin>>n>>m>>k;
    
    std::vector<int> a(n+1);

    for (int i = 1; i <=n; ++i)
    {
    	cin>>a[i];
    }

    vector<int> L(m+1),R(m+1),D(m+1);

    for (int i = 1; i <=m; ++i)
    {
    	 cin>>L[i]>>R[i]>>D[i];
    }

    vector<int> op_diff(m+2,0);

    for (int i = 1; i <=k; ++i)
    {
    	int x,y;
    	cin>>x>>y;

    	op_diff[x]+=1;
    	op_diff[y+1]-=1;
    }

    for (int i = 1; i <=m; ++i)
    {
    	op_diff[i]+=op_diff[i-1];
    }

    vector<int> final_diff(n+2,0);

    for (int i = 1; i <=m; ++i)
    {
    	int impact=D[i]*op_diff[i];

    	final_diff[L[i]]+=impact;
    	final_diff[R[i]+1]-=impact;
    }

    for (int i = 1; i <=n; ++i)
    {
    	final_diff[i]+=final_diff[i-1];
    	cout<<a[i]+final_diff[i]<<" ";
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