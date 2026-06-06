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

int ans(int num)
{
    num=abs(num);
    while(num>=1000)
    {
        num/=10;
    }

    return num;
}
void solve(long long x, long long y) {
    int res=1;
    while(y>0){
    	
    	if (y&1)
    	{
    		res=(res*x);
    	}
    	x=(x*x);
    	y>>=1;
    }

    cout<<ans(res)<<"..."<<res%1000<<endl;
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
    	 long long x,y;
    	cin>>x>>y;
        solve(x,y);
    }
    return 0;
}