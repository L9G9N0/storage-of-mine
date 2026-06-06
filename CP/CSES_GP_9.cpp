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
    int n,m,q;
    cin>>n>>m>>q;

    vector<vector<long long>>  dist(n,vector<long long>(n,LLONG_MAX));
    //Initialize the distance matirx
    for (int i = 0; i < n; ++i)
    {
    	dist[i][i]=0;
    }
    //Reading graph input
    for(int i=0;i<m;i++){
    	int u,v;
    	long long wt;
    	cin>>u>>v>>wt;
    	u--;v--;
    	dist[u][v]=min(dist[u][v],wt);
    	dist[v][u]=min(dist[v][u],wt);

    }
    //Floyd-Warshall
    for(int k=0;k<n;k++){
    	for(int i=0;i<n;i++){
    		for(int j=0;j<n;j++){
    			if(dist[i][k]!=LLONG_MAX && dist[k][j]!=LLONG_MAX){
    				dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
    			}
    		}
    	}
    }
    //Solve Queries
    for (int i = 0; i < q; ++i)
	{
		int a,b;
		cin>>a>>b;
		a--;b--;
		cout<<(dist[a][b]==LLONG_MAX ? -1:dist[a][b] )<<endl;
	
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