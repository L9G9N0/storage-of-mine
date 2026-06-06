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

void solve(){
	string s,t;
	cin>>s>>t;
	vector<int> need(26,0);
	for(char c:t){
		need[c-'A']++;
	}
	string res="";
	for(int i=s.size()-1;i>=0;i--){
		int c=s[i]-'A';
		if(need[c]>0){
			res.push_back(s[i]);
			need[c]--;
		}

	}
   
   reverse(res.begin(),res.end());
   cout<<(res==t ? "YES\n":"NO\n");
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    while(n--)
        solve();
    return 0;
}
