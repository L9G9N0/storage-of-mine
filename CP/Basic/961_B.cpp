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

vector<int> cumlative_sum(int n,vector<int> v){
	vector<int> pre(n+1);

	pre[0]=0;
	for (int i = 1; i <=n; ++i)
	{
		pre[i]=pre[i-1]+v[i-1];
	}

	return pre;


}

void solve() {
    int n,k;

    cin>>n>>k;

    std::vector<int> a(n),t(n);

    for (int i = 0; i < n; ++i)
    {
    	cin>>a[i];
    }



    for (int i = 0; i < n; ++i)
    {
    	cin>>t[i];


    }

    int sum=0;

    vector<int> gain_array(n);

    for (int i = 0; i < n; ++i)
    {
    	if (t[i]==1)
    	{
    		sum+=a[i];
    		gain_array[i]=0;

    	}else{
    		gain_array[i]=a[i];
    	}
    }



    vector<int> prefix=cumlative_sum(n,gain_array);

    int max_sum=0;

  

    for (int i = 1; i <=n; ++i)
    {
    	
    	if (k+i-1<=n)
    	{
    	
    		if (prefix[k+i-1]-prefix[i-1]>max_sum)
    		{
    			max_sum=prefix[k+i-1]-prefix[i-1];
    		}
    	}
    	
    }
    max_sum+=sum;

    cout<<max_sum<<endl;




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