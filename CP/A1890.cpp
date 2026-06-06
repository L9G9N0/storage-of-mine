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
    int n=2;
    cin>>n;
    map<int,int> mapp;
    for (int i = 0; i < n; ++i)
    {
    	int random;

    	cin>>random;
    	mapp[random]++;

    }
    if (mapp.size()>2)
    {
    	cout<<"NO"<<endl;
    	return;
    }
    if (mapp.size()==1)
    {
    	cout<<"YES"<<endl;
    	return;
    }
    int c_1=mapp.begin()->second;
    int c_2=mapp.rbegin()->second;
    if (abs(c_1-c_2)<=1)
    {
    	cout<<"YES"<<endl;
    	return;
    }else{
    	cout<<"NO"<<endl;
    	return;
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