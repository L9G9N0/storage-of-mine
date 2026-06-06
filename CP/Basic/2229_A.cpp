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

#define all(a) a.begin(),a.end()
#define sortall(a) sort(all(a))

#define int long long 
#define endl "\n"

void solve() {
    int n;
    cin>>n;

    std::vector<int> a(n+1);
    std::vector<int> ans;
    vector<int> dp(n+1,0);
    dp[0]=0;
    

    for (int i = 1; i <=n; ++i)
    {
    	cin>>a[i];
    }
    for (int i = 1; i <=n; ++i)
    {
    	dp[i]=dp[i-1]+a[i];
    	//cout<<dp[i]<<" ";
    }
    //cout<<endl;

  	int k=1;
  	for (int i = n; i>1; i--)
  	{
  		//cout<<dp[i]<<" "<<k<<endl;
  		if ((k*a[i]>0) && (dp[i-1]+k*a[i]<-1*(dp[i-1]-1*k*a[i])))
  		{
  			ans.push_back(i);
  			k=-1*k;
  			dp[i-2]=-1*dp[i-2];
  			a[i]=k*a[i];
  		}
  	}
  	if (k*a[1]<0)
  	{
  		ans.push_back(1);
  	}

  	int size=ans.size();
  	if (size==0)
  	{
  		cout<<"0\n"<<endl;
  		return;
  	}else{
  		cout<<size<<endl;
  	}
  	
  	for (int i:ans)
  	{
  		cout<<i<<" ";
  	}
  	cout<<endl;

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



