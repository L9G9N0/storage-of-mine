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

void selectionSort(vector<int> &arr) {
        int size=arr.size();
        int min=0;
        for(int i=0;i<size;i++){
            min=i;
            for(int j=i;j<size;j++){
                if(arr[j]<arr[min]){
                    min=j;
                }
            }
            int temp=arr[i];
            arr[i]=arr[min];
            arr[min]=temp;
        }
        for (int i = 0; i < size; ++i)
        {
        	cout<<arr[i]<<" ";
        }
    }
void solve() {
	int n=0,max=0;
	cin>>n;
    std::vector<int> v(n);
    for (int i = 0; i <n; ++i)
    {
    	cin>>v[i];
    }
    selectionSort(v);
    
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
//Time complexity O(n^2) double loop in the sorted array take O(n)
//space complexity O(n) vector size dominates
//Min and Swap with intial index