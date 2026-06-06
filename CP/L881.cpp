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

int numRescueBoats(vector<int>& people, int limit) {
	int n=people.size();
	int i=0,j=n-1,boats=0;
	sort(people.begin(),people.end());
	while(i<=j){
		if(people[i]+people[j]<=limit){
			i++;
			j--;

		}
		else{
			j--;
		}
		boats++;
        
    }
    return boats;
	}
void solve() {
    int n=1,limit=1;
    cin>>n>>limit;
   	vector<int> people(n);
   	for (int i = 0; i < n; ++i)
   	{
   		cin>>people[i];
   	}
   	cout<<numRescueBoats(people,limit);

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