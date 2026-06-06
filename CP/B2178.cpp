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
    int n=s.length();
    int c=0;
    for (int i = 1; i < n-2; ++i)
    {
    	if (s[i]=='u')
    	{
    		if (s[i-1]=='u' && s[i+1] =='u')
    		{
    			s[i-1]='s';
    			s[i+1] ='s';
    			c+=2;
    		}else if (s[i+1] =='u'){
    			s[i+1] ='s';
    			c++;
    		}
    	}
    }
    if (s[0]=='u')
    {
    	c++;
    }

    if (s[n-1]== 'u')
    {
    	c++;
    }
    cout<<c<<endl;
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