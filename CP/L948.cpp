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
int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int l = 0, r = tokens.size() - 1;
        int count = 0, maxScore = 0;
        while(l <= r){
            if(tokens[l] <= power){
                power -= tokens[l++];
                count++;
                maxScore = max(maxScore , count);
            }else if(count > 0){
                power += tokens[r--];
                count--;
            }else{
                break;
            }
        }
        return maxScore;

    }
void solve() {
    int n=1,power=1;
    cin>>n>>power;
   	vector<int> tokens(n);
   	for (int i = 0; i < n; ++i)
   	{
   		cin>>tokens[i];
   	}
   	cout<<bagOfTokensScore(tokens,power);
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