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
	int N;
    cin>>N;

    std::vector<int> C(N+2,0),H(N+1,0);

    for (int i = 1; i <=N; ++i)
    {
    	int c,l,r;
    	cin>>c;
    	l=max(1LL,i-c);
    	r=min(N,i+c);

    	C[l]+=1;
    	C[r+1]-=1;
    }

    for (int i = 1; i <=N; ++i)
    {
    	C[i]+=C[i-1];
    }

    for (int i = 1; i <=N; ++i)
    {
    	cin>>H[i];
    }

    sort(C.begin()+1,C.begin()+N+1);
    sort(H.begin()+1,H.begin()+N+1);
    for (int i = 1; i <=N; ++i)
    {
    	if (C[i]!=H[i])
    	{
    		cout<<"NO"<<endl;
    		return;
    	}
    }

    cout<<"YES"<<endl;
    return;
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