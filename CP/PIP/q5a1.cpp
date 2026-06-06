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
int partition(vector<int>& arr, int low, int high) {
        int pivot=arr[high];
        int idx=low-1;
        for (int i = low; i < high; ++i)
        {
        	if (arr[i]<pivot)
        	{
        		idx++;
        		swap(arr[i],arr[idx]);
        		
        	}
        }
        swap(arr[idx+1],arr[high]);
        return idx+1;
}
void quickSort(vector<int>& arr, int low, int high) {
	if (low<high)
	{
	int p=partition(arr,low,high);
	quickSort(arr,low,p-1);
	quickSort(arr,p+1,high);}
}
void solve() {
    int n=0;
	cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i <n; ++i)
    {
    	cin>>v[i];
    }

    quickSort(v,0,n-1);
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