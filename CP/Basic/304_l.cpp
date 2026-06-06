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

void solve() {

	int N=7;
	std::vector<int> v(N);

	v={2, 3, 5, 8, 9, 10, 11};
	int L=0;
	int R=N-1;
	int target=17;
	int current_sum=v[L]+v[R];
	int flag=0;
	while(L<=R){
		current_sum=v[L]+v[R];
		if (target==current_sum){
			cout<<"Found"<<endl;
			flag=1;
			break;
		}else if(target<=current_sum){
			R--;

		}else{
			L++;
		}


	}
	if(flag==1){
		return;
	}
	cout<<"NOT Found"<<endl;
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