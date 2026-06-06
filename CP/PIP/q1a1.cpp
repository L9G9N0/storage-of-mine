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

void printarr(vector<int> vcc,int n){
	for (int i = 0; i < n; ++i)
	{
		cout<<vcc[i]<<" ";
	}
	cout<<endl;
}
void solve() {
	int size=0,max=0;
	cin>>size;
    std::vector<int> v(size);
    for (int i = 0; i <size; ++i)
    {
    	cin>>v[i];
    }
    for (int i = size-1; i>=0; --i)
    {
    	max=i;
    	for (int j = 0; j<i ;j++)
    	{
    		if (v[j]>v[max])
    		{
    			max=j;
    			
    		}
    	}
    	
    	int temp=v[i];
    	v[i]=v[max];
    	v[max]=temp;
    	printarr(v,size);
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
//Time complexity O(n^2) double loop (if we are useing reversed method and with  the sorted array take O(n))
//space complexity O(n) vector size dominates
//MAX and Swap with end index