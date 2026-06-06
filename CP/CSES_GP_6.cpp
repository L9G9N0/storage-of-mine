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
std::vector<vector<int>> graph;
std::vector<int> parent;
vector<bool> visited;
int cycle_start=-1,cycle_end;
bool dfs(int node,int par){
	visited[node]=true;
	for (int negihbour:graph[node])
	{
		if(negihbour==par) continue;
		if (visited[negihbour])
		{
			cycle_start=negihbour;
			cycle_end=node;
			return true;

		}else{
			parent[negihbour]=node;
			if(dfs(negihbour,node)) return true;
		}
	}
	return false;

}
void solve() {
	cin>>n>>m;
	graph.resize(n+1);
	parent.assign(n+1,-1);
	visited.assign(n+1,false);
	for (int i = 0; i < m; ++i)
	{
		int u,v;
		cin>>u>>v;
		graph[v].push_back(u);
		graph[u].push_back(v);
	}
	for (int i = 0; i <=n; ++i)
	{
		if (!visited[i] && dfs(i,-1)) break;
	}
    if (cycle_start==-1)
    {
    	cout<<"IMPOSSIBLE"<<endl;
    	return;
    }else{
    	vector<int> cycle;
    	cycle.push_back(cycle_start);
    	int curr=cycle_end;
    	while(curr!=cycle_start){
    		cycle.push_back(curr);
    		curr=parent[curr];
    	}
    	cycle.push_back(cycle_start);
    	reverse(cycle.begin(),cycle.end());
    	cout<<cycle.size()<<endl;
    	for (int node:cycle)
    	{
    		cout<<node<<" ";
    	}
    	cout<<endl;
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