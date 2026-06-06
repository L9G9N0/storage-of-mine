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

int mex(vector<int> vcc){	
	int n=vcc.size();
	vector<bool> arr(n+1,false);
	for (int i:vcc)
	{
		if(i<=n && i>=0){
			arr[i]=true;
		}
		
	}
	for (int i = 0; i <=n; ++i)
	{
		if(arr[i]==false){
			return i;
		}
	}
	return n;
}
int ans(int l1,int l2,int N,vector<int>& v){
	while(l1>=0 && l2<N && v[l1]==v[l2] ){
		l1--;
		l2++;
	}
	vector<int> vcc;
	for (int i = l1+1; i <=l2-1; ++i)
	{
		vcc.push_back(v[i]);
	}
	return mex(vcc);

}
void solve() {
    int n;
    cin>>n;
    n=n*2;
    std::vector<int> v(n);
    int l0=-1,r0=-1;
    for (int i = 0; i < n ; ++i)
    {
    	cin>>v[i];
    	if(v[i]==0)
    	{
    		if(l0==-1){
    			l0=i;

    		}else{
    			r0=i;
    		}
    	}
    }
   	
   	int max_mex=0;
   	max_mex=max(max_mex,ans(l0,l0,n,v));
   	max_mex=max(max_mex,ans(r0,r0,n,v));
   	max_mex=max(max_mex,ans((l0+r0)/2,(l0+r0+1)/2,n,v));
   	cout<<max_mex<<endl;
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