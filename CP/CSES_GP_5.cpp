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
int n,m;
vector<vector<int>> graph;
vector<int> teams;
bool bfs(int k){
	queue<int> q;
	q.push(k);
	teams[k]=1;
	while(!q.empty()){
		int node=q.front();
		q.pop();
		for (int negihbour:graph[node]){
			if (teams[negihbour]==-1)
			{
				teams[negihbour]=3-teams[node];
				q.push(negihbour);
			}else if (teams[negihbour]==teams[node]){
				return false;
			}
		}
	}
	return true;

}
void solve() {
	cin>>n>>m;
	graph.resize(n+1);
	teams.assign(n+1,-1);
	for (int i = 0; i < m; ++i)
	{
		int u,v;
		cin>>u>>v;
		graph[v].push_back(u);
		graph[u].push_back(v);
	}
	for (int i = 1; i <=n; ++i)
	{
		if (teams[i]==-1)
		{
			if (!bfs(i))
			{
				cout<<"IMPOSSIBLE"<<endl;
				return;
			}
		}
	}
	for (int i = 1; i <=n; ++i)
	{
		cout<<teams[i]<<" ";
	}
	cout<<endl;
    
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