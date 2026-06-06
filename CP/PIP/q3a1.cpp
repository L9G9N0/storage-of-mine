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
void InsertionSort(vector<int> &arr) {
        int size=arr.size();
        
        for(int i=1;i<size;i++){
           
            for(int j=0;j<i;j++){
                if(arr[j]>arr[i]){
                    int temp=arr[i];
		            arr[i]=arr[j];
		            arr[j]=temp;
                }
            }
            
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
    InsertionSort(v);
    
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
////Time complexity O(n^2) double loop in the sorted array take O(n)
//space complexity O(n) vector size dominates
//insert that element in their right place use linkedlist with negitive number sortings
//in case of inversion our time complexity is O(n+no of inversion ) insertion sort doing according inversion so here only outerloop work
//n = 8

/* Permutation:
1,3,2,4,6,5,8,7

Inversions:
(3,2), (6,5), (8,7) → 3 inversions ≤ n.

Insertion sort cost:

Each element scans left until it fixes one local swap.

Total shifts = 3.

Total operations = Θ(n + 3) = Θ(n).*\