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
	int n,x;
	cin>>n>>x;

	std::vector<pair<int,int>> v(n);

	for (int i = 0; i < n; ++i)
	{
		cin>>v[i].first;
		v[i].second=i+1;

	}
    
	int l,r,flag;
	l=0;
	r=n-1;
	flag=0;
	sort(v.begin(),v.end());
	while(l<r){
		if (v[l].first+v[r].first==x)
		{
			cout<<"Found : "<<v[l].second<<" "<<v[r].second;
			flag=1;
			break;
		}else if(v[l].first+v[r].first<x){
			l++;
		}else{
			r--;
		}
	}
	if(flag){
		
	}
	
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