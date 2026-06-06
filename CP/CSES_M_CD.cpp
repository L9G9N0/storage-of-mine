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

const int N=1000000+1;


int divisors[N];
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif
    //Precompute Divisors for all numbers(Sieve Style)
     
    for (int i = 1; i < N; ++i)
    {
    	for (int j = i; j < N; j+=i)
    	{
    		divisors[j]++;
    	}
    }

    int t = 1; 
    cin >> t;

    while(t--){
        int n;
        cin>>n;
        cout<<divisors[n]<<endl;
    }

    return 0;
}