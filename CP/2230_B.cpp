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
    string s;
    cin>>s;


    int n=s.size(),count_4=0;
    std::vector<int> v2(n+1,0),v13(n+2,0);
    for(int i = 0; i < n; ++i)
    {
    	if (s[i]=='4')
    	{
    		count_4++;
    	}
    	
    }
    for (int i=0;i<n;i++)
    {
    	
    	if (s[i]=='2')
    	{
    		v2[i+1]=v2[i]+1;
    	}else{
    		v2[i+1]=v2[i];
    	}
    }
       for (int i=n-1;i>=0;i--)
    {
    	
    	if (s[i]=='1' || s[i]=='3')
    	{
    		v13[i+1]=v13[i+2]+1;
    	}else{
    		v13[i+1]=v13[i+2];
    	}
    }
    int maxi=0;
    for (int i = 0; i <=n ; ++i)
    {
    	maxi=max(maxi,v2[i]+v13[i+1]);
    }


    cout<<n-maxi<<endl;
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