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
vector<long long> factor(int n){
	std::vector<long long> primes;
	if (n%2==0)
	{
		primes.push_back(2);
		while(n%2==0){
			n/=2;
		}
	}
	if (n%3==0)
	{
		primes.push_back(3);
		while(n%3==0){
			n/=3;
		}
	}
	for (long long i = 5; i*i<=n; i+=6)
	{
		if (n%i==0)
		{
			primes.push_back(i);
			while(n%i==0){
				n/=i;
			}
		}
		if (n%(i+2)==0)
		{
			primes.push_back(i+2);
			while(n%(i+2)==0){
				n/=(i+2);
			}
		}
		
	}
	if (n>1)
	{
		primes.push_back(n);
	}
	return primes;
}

void solve() {
    int n=1;
    cin>>n;
    vector<long long> vcc;
    vcc=factor(n);
    int answer=1;
    for (int i:vcc)
    {
    	answer*=i;
    }
    cout<<answer<<endl;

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