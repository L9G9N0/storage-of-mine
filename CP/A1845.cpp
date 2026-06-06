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
    int n=1,k=1,x=1;
    cin>>n>>k>>x;
    if (x!=1)
    {
    	cout<<"YES"<<endl<<n<<endl;
    	for (int i = 0; i < n; ++i)
    	{
    		cout<<1<<" ";
    	}
    	cout<<endl;
    	return;
    }
    else {
    	if (k==1)
    	{
    		cout<<"NO"<<endl;
    	}
    	else if(k==2){
    		if (n%2!=0)
    		{
    			cout<<"NO"<<endl;
    		}
    		else{
    			cout<<"YES"<<endl;
    			cout<<n/2<<endl;
		    	for (int i = 0; i < n/2; ++i)
		    	{
		    		cout<<2<<" ";
		    	}
		    	cout<<endl;
		    	
		    }
    	}else if(k>=3){

    		if (n%2==0)
    		{
    			cout<<"YES"<<endl;
    			cout<<n/2<<endl;
		    	for (int i = 0; i < n/2; ++i)
		    	{
		    		cout<<2<<" ";
		    	}
		    	cout<<endl;
		    	
    		}
    		else{
    			cout<<"YES"<<endl;
    			int num_two=(n-3)/2;
    			cout<<1+num_two<<endl;

    			cout<<3<<" ";
    			for (int i = 0; i < num_two ; ++i)
		    	{
		    		cout<<2<<" ";
		    	}
		    	cout<<endl;
		    	return;

    			
		    }

    	}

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