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

const int N=200001;

void solve() {
   int n,k,q;
   cin>>n>>k>>q;

   std::vector<int> count(N+1,0);

   for (int i = 1; i <=n; ++i)
   {
   		int l,r;
   		cin>>l>>r;

   		count[l]+=1;
   		count[r+1]-=1;


   }

   for (int i = 1; i <=N; ++i)
   {
   		count[i]+=count[i-1];

   }

   for (int i = 1; i<=N; ++i)
   {
   		if (count[i]>=k)
   		{
   			count[i]=1;
   			continue;
   		}
   		count[i]=0;
   }
    for (int i = 1; i <=N; ++i)
   {
   		count[i]+=count[i-1];

   }


   for (int i = 1; i <=q; ++i)
   {
		int l_q,r_q;
		cin>>l_q>>r_q;

		cout<<count[r_q]-count[l_q-1]<<endl;
	}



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