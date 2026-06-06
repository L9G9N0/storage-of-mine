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
    string s;
    cin>>s;
    std::vector<int> v(26);
    int n=s.size();
    for (char c:s)
    {
    	v[c-'A']++;
    }
    int odd_count=0;
    char mid='?';
    for (int i = 0; i < 26; ++i)
    {
    	if(v[i]%2){
    		odd_count++;
    		mid='A'+i;

    	} 
    }
    if (odd_count>1)
	{
		cout<<"NO SOLUTION"<<endl;
		return;
	}

    string half="";

    for (int i = 0; i < 26; ++i)
    {
    	half+=string(v[i]/2,'A'+i);
    }
    string rev=half;
    reverse(rev.begin(),rev.end());
    cout<<half;
    if(mid!='?') cout<<mid;
    cout<<rev<<endl;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

    int t = 1; 
    
    while(t--){
        solve();
    }
    return 0;
}