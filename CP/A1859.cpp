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
    int n=2;
    cin>>n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];

    }
    int max_ele=*max_element(v.begin(),v.end());
    int count_max=count(v.begin(),v.end(),max_ele);
    if (count_max==n)
    {
    	cout<<-1<<endl;
    }else{
    	cout<<n-count_max<<" "<<count_max<<endl;
    	for(int x:v){
    		if (x==max_ele)
    		{
    			continue;
    		}
    		cout<<x<<" ";
    	}
    	cout<<endl;
    	for (int i = 0; i < count_max; ++i)
    	{
    		cout<<max_ele<<" ";
    	}
    	cout<<endl;
    }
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