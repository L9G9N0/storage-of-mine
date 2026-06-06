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
    int n;
    cin >> n;

    vector<vector<int>> blogs;

    for (int i = 0; i < n; i++) {
        int li;
        cin >> li;

        vector<int> a(li);
        for (int j = 0; j < li; j++)
            cin >> a[j];

        reverse(a.begin(), a.end());
        blogs.push_back(a);
    }

    sort(blogs.begin(), blogs.end(),
        [](const vector<int>& A, const vector<int>& B) {
            int n = A.size();
            int m = B.size();
            for (int i = 0; i < n + m; i++) {
                int x = (i < n ? A[i] : B[i - n]);
                int y = (i < m ? B[i] : A[i - m]);
                if (x != y) return x < y;
            }
            return false;
        });

    unordered_set<int> used;
    vector<int> answer;

    for (auto &blog : blogs) {
        for (int user : blog) {
            if (!used.count(user)) {
                used.insert(user);
                answer.push_back(user);
            }
        }
    }

    for (int x : answer)
        cout << x << " ";
    cout << "\n";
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