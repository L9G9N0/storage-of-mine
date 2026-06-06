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
	int n,k;
	cin>>n>>k;
	std::vector<int> a(k+2,0);
	vector<int> b(n+2,0);
	vector<int> count(k+2,0);
	vector<int> ans;

	for (int i = 1; i <=k; ++i)
	{
		cin>>a[i];
	}
	for (int i = 1; i <=n; ++i)
	{
		cin>>b[i];
		count[b[i]]++;
	}
	while(true){
		bool moved=false;
		for(int level=k;level>=1;level--){
			if((level+1==k+1)||(count[level+1]<a[level+1])){
				int course_id=-1;
				for (int i = 1; i<=n; ++i)
				{
					if (b[i]==level){
						course_id=i;

						break;
					}
					
				}
				if (course_id!=-1){
					ans.push_back(course_id);
					count[level]--;
					count[level+1]++;
					b[course_id]++;
					moved=true;
					break;

				}


			}
			
			
		}
		if(moved==false){
					break;
			}
	}
	
	if (count[k+1]==n){
			cout<<ans.size()<<endl;
			for(int i:ans){
				cout<<i<<" ";
			}
			cout<<endl;
		}else{
			cout<<-1<<endl;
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