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
    int a,b;
    cin>>a>>b;

    int x=1,y=0;
    int x1=0,y1=1,a1=a,b1=b;

    while(b1){
    	int q=a1/b1;

    	tie(x,x1)=make_tuple(x1,x-q*x1);
    	tie(y,y1)=make_tuple(y1,y-q*y1);
    	tie(a1,b1)=make_tuple(b1,a1-q*b1);

    }

    cout<<x<<" "<<y<<" "<<a1<<endl;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

    int t = 1; 
    t=2;
    while(t--){
        solve();
    }
    return 0;
}