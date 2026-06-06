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
 	int k=1;
 	cin>>k;
 	for (int n = 1; n <=k; ++n)
 	{
 		long long answer=0;
 		long long size=n*n;
 		long long allways=(size*(size-1))/2;
 		long long badways=0;
 		badways +=8*(n-4)*(n-4);
 		badways +=6*(n-4)*4;
 		badways +=4*(n-3)*4;
 		badways +=3*8;
 		badways +=2*4;
 		badways /=2;
 		answer=allways-badways;
 		cout<<answer<<endl;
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