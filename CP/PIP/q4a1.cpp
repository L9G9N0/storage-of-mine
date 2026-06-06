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
void merge(vector<int>& arr, int l, int m,int r){
	vector<int> v;
	int i=l;
	int j=m+1;
	while(i<=m && j<=r ){
		if (arr[i]<=arr[j])
		{
			v.push_back(arr[i]);
			i++;
		}else{
			v.push_back(arr[j]);
			j++;
		}
		
	}
	while(i<=m){
		v.push_back(arr[i]);
			i++;
	}
	while(j<=r){
		v.push_back(arr[j]);
			j++;
	}
	for (int k = 0; k < v.size(); ++k)
	{
		arr[k+l]=v[k];
		
	}

}
void mergeSort(vector<int>& arr, int l, int r) {

        if(l>=r) return;
        int m=(l+r)/2;
        mergeSort(arr,l,m);
        mergeSort(arr,m+1,r);
        merge(arr,l,m,r);
        
}
void solve() {
    int n=0;
	cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i <n; ++i)
    {
    	cin>>v[i];
    }

    mergeSort(v,0,n-1);
    for (int i = 0; i < v.size(); ++i)
	{
		cout<<v[i]<<" ";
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