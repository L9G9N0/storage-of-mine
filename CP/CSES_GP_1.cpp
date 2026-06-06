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
std::vector<vector<char>> grid;
vector<vector<bool>> visited;
const vector<pair<int,int>> directions={{-1,0},{0,-1},{1,0},{0,1}};
void DFS(int x,int y){
	visited[x][y]=true;
	for (auto [dx,dy]:directions ){
		int nextx=x+dx;
		int nexty=y+dy;
		
		if (nextx>=0 && nextx<n && nexty>=0 && nexty<m && !visited[nextx][nexty]&& grid[nextx][nexty]=='.')
		{
			DFS(nextx,nexty);
		}
		
	}
}
void solve() {
	cin>>n>>m;
	grid.resize(n,vector<char>(m));
	visited.assign(n,vector<bool>(m,false));
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			cin>>grid[i][j];
		}
	}
	int rooms=0;
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			if (!visited[i][j]&& grid[i][j]=='.' )
			{
				DFS(i,j);
				rooms++;
			}
		}
	}
	cout<<rooms<<endl;

    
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