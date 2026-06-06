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


void solve(int row,int column) {
	int layer=max(row,column);
	if (layer==column)
	{
		if (layer%2==0)
		{
			cout<<(long long)((layer-1)*(layer-1)+row)<<endl;
			return;
		}
		cout<<(long long)(layer*layer-row+1)<<endl;

	}
	else
	{
		assert(layer==row);
		if (layer%2==0)
		{
			cout<<(long long)(layer*layer-column+1)<<endl;
			return;
		}
		cout<<(long long)((layer-1)*(layer-1)+column)<<endl;
	}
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
    	int a,b;
    	cin>>a>>b;
        solve(a,b);
    }
    return 0;
}