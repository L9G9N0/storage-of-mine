/*int maxi=1,conc=0;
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
    int n=1;
    cin>>n;
    string s;
    cin>>s;
    int maxi=1,conc_1=0,conc_2=0;
    for (char i:s)
    {
    	if (i=='<')
    	{
    		conc_1++;
    		if (conc_1>=maxi)
    		{
    			maxi=conc_1;
    		}
    		conc_2=0;

    	}
    	else if (i=='>'){ 
    		conc_2++;
    		if (conc_2>=maxi)
    		{
    			maxi=conc_2;;
    		}
    		conc_1=0;
    		
    	}
    	
    	
    }
    cout<<maxi+1<<endl;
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