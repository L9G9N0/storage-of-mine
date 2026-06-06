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

int findgcd(int a,int b){
	while(b!=0){
		int temp=b;
		b=a%b;
		a=temp;

	}
	return a;
}
void solve() {
    int n=2;
    cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
   
    for (int i = 0; i < n; ++i)
    {

    	if (v[i]==1 || v[i]==2)
    	{
    		cout<<"YES"<<endl;
    		return;
    	}else{
    		for (int j = i+1; j < n; ++j)
    		{
    			if (findgcd(v[i],v[j])<=2)
    			{
    				cout<<"YES"<<endl;
    				return;
    			}
    		}


    	}
    }
	
	cout<<"NO"<<endl;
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