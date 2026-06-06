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

using pii=pair<int,int>;

const vector<char> DIRECTIONS={'U','D','R','L'};
const vector<int> drow={-1,1,0,0};
const vector<int> dcol={0,0,1,-1};


void solve() {
	int n,m;
    cin>>n>>m;
    vector<string> grid(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>grid[i];
    }
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    vector<vector<char>> previousDirection(n,vector<char>(m,0));
    pii start,end;
    for(int row=0;row<n;++row){
    	for (int col = 0; col < m; ++col)
    	{
    		if(grid[row][col]=='A'){
    			start={row,col};
    		}else if(grid[row][col]=='B'){
    			end={row,col};
    		}
    	}
    }
    queue<pii> q;
    visited[start.first][start.second]=true;
    q.push(start);
    bool found=false;
    while(!found && !q.empty()){
    	auto [row,col]=q.front();
    	q.pop();
    	for (int i = 0; i < 4; ++i)
    	{
    		int newrow=row+drow[i];
    		int newcol=col+dcol[i];
    		if (newrow>=0&& newrow<n && newcol>=0 && newcol<m && !visited[newrow][newcol] && grid[newrow][newcol]!='#')
    		{
    			visited[newrow][newcol]=true;
    			previousDirection[newrow][newcol]=DIRECTIONS[i];
    			q.push({newrow,newcol});
    		}
    		if (make_pair(newrow,newcol)==end)
    		{
    			found=true;
    			break;
    		}
    	}
    }
    if(!visited[end.first][end.second]){
    	cout<<"NO"<<endl;
    	return;
    }
    string path;
    pii current=end;
    while(current!=start){
    	char dir=previousDirection[current.first][current.second];
    	path.push_back(dir);
    	int index=find(DIRECTIONS.begin(),DIRECTIONS.end(),dir)-DIRECTIONS.begin();
    	current.first-=drow[index];
    	current.second-=dcol[index];
    }
    reverse(path.begin(),path.end());
    cout<<"YES\n";
    cout<<path.size()<<'\n';
    cout<<path<<'\n';
    return;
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