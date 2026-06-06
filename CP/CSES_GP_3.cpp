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
std::vector<vector<int>> graph;
vector<bool> visited;
void dfs(int node){
	visited[node]=true;
	for(int x:graph[node]){
		if (!visited[x])
		{
			dfs(x);
		}
	}
}
void solve() {
	int n,m;
	cin>>n>>m;
	graph.resize(n+1);
	visited.assign(n,false);
	for (int i = 0; i < m; ++i)
	{
		int a,b;
		cin>>a>>b;
		graph[b].push_back(a);
		graph[a].push_back(b);
	}
	vector<int> represntatives;
	for(int i=1;i<n+1;i++){
		if (!visited[i])
		{
			represntatives.push_back(i);
			dfs(i);
		}
	}
	int k=represntatives.size()-1;
	cout<<k<<endl;
	for (int i = 1; i < represntatives.size(); ++i)
	{
		cout<<represntatives[0]<<" "<<represntatives[i]<<endl;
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