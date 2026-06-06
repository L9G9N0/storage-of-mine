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
const int N=1e5+10;
int h[N];
int dp[N];
int k=0;
int  frog1(int n){
	if (n==0) return 0;
	if(dp[n]!=-1) return dp[n];
	int cost=INT_MAX;
	for (int j = 1; j <=k; ++j)
	{
		if(n-j>=0) {
			cost=min(cost,frog1(n-j)+abs(h[n]-h[n-j]));
		}
	}
	return dp[n]=cost;
}
void solve() {
	int n=0;
	cin>>n>>k;
	for (int i = 0; i < n; ++i)
	{
		cin>>h[i];
	}
	cout<<frog1(n-1);
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif
    memset(dp,-1,sizeof(dp));
    int t = 1; 
    while(t--){
        solve();
    }

    return 0;
}