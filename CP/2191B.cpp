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

int getmex(vector<int> v){
	vector<int> mex(102,false);
	int n=v.size();
	for (int x:v)
	{
		if (x<=101)
		{
			mex[x]=true;
		}
	}
	for (int i = 0; i <=101; ++i)
	{
		if (mex[i]==false)
		{
			return i;
		}
	}
	return 0;
}
void solve() {
    int n=1;
    cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
    	cin>>v[i];
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < n-1; ++i)
    {
    	vector<int> leftarr;
    	vector<int> rightarr;
    	for (int j = 0; j <=i; ++j)
    	{
    		leftarr.push_back(v[j]);
    	}
    	for (int k = i+1; k <n ; ++k)
    	{
    		rightarr.push_back(v[k]);
    	}
    	int premex=getmex(leftarr);
    	int suffmex=getmex(rightarr);
    	if (premex == suffmex)
    	{
    		cout<<"NO"<<endl;
    		return;
    	}

    }
    cout<<"YES"<<endl;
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