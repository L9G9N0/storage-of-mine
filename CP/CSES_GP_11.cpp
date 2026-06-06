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
vector<bool> visited;
vector<bool> rstack;
vector<int> parent;
int cycle_start=-1;
int cycle_end=-1;

bool dfs(int u){
	visited[u]=true;
	rstack[u]=true;
	for (int v:graph[u])
	{
		if(!visited[v]){
			parent[v]=u;
			if (dfs(v))
			{
				return true;
			}
		}else if (rstack[v]){
			cycle_start=v;
			cycle_end=u;
			return true;
		}
	}
	rstack[u]=false;
	return false;

}
void solve() {
    
    cin>>n>>m;
    graph.resize(n+1);
    visited.resize(n+1,false);
    rstack.resize(n+1,false);
    parent.resize(n+1,-1);

    for (int i = 0; i < m; ++i)
    {
    	int u,v;
    	cin>>u>>v;
    	graph[u].push_back(v);
    }
    for (int i = 1; i <=n; ++i)
    {
    	if (!visited[i] && dfs(i))
    	{
    		break;

    	}
    }
    if (cycle_start==-1)
    {
    	cout<<"IMPOSSIBLE"<<endl;
    	return;
    }
    vector<int> cycle;
    cycle.push_back(cycle_start);
    for (int v = cycle_end; v !=cycle_start; v=parent[v])
    {
    	cycle.push_back(v);
    }
    cycle.push_back(cycle_start);
    reverse(cycle.begin(),cycle.end());
    cout<<cycle.size()<<endl;
    for(int i:cycle){
    	cout<<i<<" ";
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