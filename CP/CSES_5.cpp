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

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

    int n;
    cin>>n;
    std::vector<int> v;
    for (int i = 1; i <=n; i+=2)
    {
    	v.push_back(i);
    }
    for (int i = 2;i<=n;i+=2)
    {
    	v.push_back(i);
    }
    if (n==4)
    {
    	v={3,1,4,2};
    }
    for (int i = 0; i < (int)v.size()-1; ++i)
    {
    	if (abs(v[i]-v[i+1])==1)
    	{
    		cout<<"NO SOLUTION"<<endl;
    	
    		return 0;
    	}
    }
    for (int x:v)
    {
    	cout<<x<<" ";
    }

    return 0;
}