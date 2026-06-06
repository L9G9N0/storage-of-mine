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
    int a=1,b=1,c=1;
    cin>>a>>b>>c;
    if(2*b-c>0 && (2*b-c)%a==0){
    	cout<<"YES"<<endl;
    	return;
    }
    if(a+c>0 && (a+c)%(2*b)==0){
    	cout<<"YES"<<endl;
    	return;
    }
    if(2*b-a>0 && (2*b-a)%c==0){
    	cout<<"YES"<<endl;
    	return;
    }
    cout<<"NO"<<endl;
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