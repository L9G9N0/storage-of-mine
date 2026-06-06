/*
██╗     ███████╗ ██████╗ ███████╗███╗   ██╗██████╗ 
██║     ██╔════╝██╔════╝ ██╔════╝████╗  ██║██╔══██╗
██║     █████╗  ██║  ███╗█████╗  ██╔██╗ ██║██║  ██║
██║     ██╔══╝  ██║   ██║██╔══╝  ██║╚██╗██║██║  ██║
███████╗███████╗╚██████╔╝███████╗██║ ╚████║██████╔╝
╚══════╝╚══════╝ ╚═════╝ ╚══════╝╚═╝  ╚═══╝╚═════╝ 
*/
 
#include <bits/stdc++.h>
#include <cctype>
using namespace std;

#define int long long 
#define endl "\n"



void solve() {
	vector<int> v={2,4,3,1,2,4,6,4,65,3,3,43,3,3,44,3,4,4,33};

	int l,r;
	cin>>l>>r;
	int ans=0;
	if((r-l)%2==0){
		while(r-l){
			ans+=v[l]+v[r];
			l++;
			r--;

		}
		ans+=v[l];
		cout<<ans<<endl;
		return;
	}
	while(r-l!=1){
			ans+=v[l]+v[r];
			l++;
			r--;

	}
	ans+=v[l]+v[r];
	cout<<ans<<endl;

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