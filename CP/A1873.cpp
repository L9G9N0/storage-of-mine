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
	int final_ans=0;
	std::vector<string> v(10);
	for (int i = 0; i < 10; ++i)
	{
		cin>>v[i];
	}

	for (int i = 0; i < 10; ++i)
	{

		for (int j = 0; j < 10; ++j)
		{
			if (v[i][j]=='X')
			{
				final_ans+=min(min(i+1,11-(j+1)),min(11-(i+1),j+1));
				//cout<<min(i+1,11-(j+1))<<"  "<<min(11-(i+1),j+1)<<endl;
			}
		}
	}
	cout<<final_ans<<endl;
    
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