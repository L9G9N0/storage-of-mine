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
    int n,a,b;
    cin>>n>>a>>b;
    if(n<=3){
    	int cost1=(n)*a;
    	int cost2=b;
    	cout<<min(cost1,cost2)<<endl;
    	return;
    }
    if(n%3==0){
    	int cost1=(n)*a;
    	int cost2=(n/3)*b;
    	cout<<min(cost1,cost2)<<endl;

    }else{
    	//cout<<n/3<<"  "<<n-n/3<<endl;
    	int cost1=(n)*a;
    	int cost2=(((n/3)*b+(n-((n/3)*3))*a));
    	int cost3=ceil((double)n/3)*b;
    
    	int ans=min(cost1,cost2);
    	ans=min(ans,cost3);
    	cout<<ans<<endl;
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
        solve();
    }
    return 0;
}