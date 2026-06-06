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
    int a=1,b=1,x_k=0,y_k=0,x_q=0,y_q=0;
    cin>>a>>b;
    cin>>x_k>>y_k;
    cin>>x_q>>y_q;
    set<pair<int,int>> king,queen;
    int dx[]={a,a,-a,-a,b,b,-b,-b};
    int dy[]={b,-b,b,-b,a,-a,a,-a};
    for (int i = 0; i < 8; ++i)
    {
    	king.insert({x_k+dx[i],y_k+dy[i]});
    	queen.insert({x_q+dx[i],y_q+dy[i]});

    }
    int common=0;
    for(auto const&p: king){
    	if (queen.count(p))
    	{
    		common++;
    	}
    }
    cout<<common<<endl;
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