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
const int N=1e8;

void solve() {
	long long n;
	cin>>n;
	
	long long sumofD=1;
	for (long long i = 2; i*i <=n ; ++i)
	{
		long long cnt=0;
		while(n%i==0){
			n/=i;
			cnt++;
		}
		long long term=((pow(i,cnt+1)-1)/(i-1));
		sumofD*=term;
	}
	if (n>1)
	{
		sumofD*=(n*n-1)/(n-1);

	}
	cout<<sumofD<<endl;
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