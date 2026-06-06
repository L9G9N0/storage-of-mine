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
    int n=1;
    cin>>n;
    if(n*(n+1)%4!=0) {
    	cout<<"NO"<<endl;
    	return;
    }
    vector<int> a,b;
    if(n%4==0){
    	for (int i = 1; i <=n; i+=4)
    	{
    		a.push_back(i);
    		a.push_back(i+3);
    		b.push_back(i+1);
    		b.push_back(i+2);

    	}
    }else{
    	a.push_back(1);
		a.push_back(2);
		b.push_back(3);
    	for (int i = 4; i <=n; i+=4)
    	{
    		a.push_back(i);
    		a.push_back(i+3);
    		b.push_back(i+1);
    		b.push_back(i+2);

    	}
    }
    cout<<"YES"<<endl;
    cout<<a.size()<<endl;
    for(int x:a) cout<<x<<" ";
    cout<<endl;
	cout<<b.size()<<endl;
	for(int x:b) cout<<x<<" ";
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