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
int gcd(int a,int b){
	if( b==0){
		return a;
	}
	return gcd(b,a%b);
}
int comman_divisors(long long n){
	int count=0;
	for(int i=1;i*i<=n;i++){
		if(n%i==0){
			if(i*i==n){
				count++;
			}else{
				count+=2;
				}
		}
	}
	return count;
}

void solve() {
    int n;
    cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
    long long g=0;
    for (int i = 0; i < n; ++i)
    {
    	g=gcd(g,v[i]);
    }
    cout<<comman_divisors(g)<<endl;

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