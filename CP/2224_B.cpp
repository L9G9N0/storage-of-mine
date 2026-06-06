#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define endl "\n"

void solve() {
    int n;
    cin >> n;

    vector<int> v(n);
    map<int, int> freq;
    int M = -1;

    for (int i = 0; i < n; ++i) {
        cin >> v[i];
        freq[v[i]]++;
        M = max(M, v[i]);
    }

    // 1. "Place" one instance of the maximum element at the front
    freq[M]--;

    // Placing M at the front guarantees a maximum of M for all N prefixes
    int sum = M * n; 
    int current_mex = 0;
    
    // 2. Evaluate the prefix MEX one element at a time
    for (int i = 0; i < n; ++i) {
        
        // If our MEX reaches M, it instantly bridges the gap because M is already at the front
        if (current_mex == M) {
            current_mex++;
        }
        
        // Add the true MEX for this prefix to the sum
        sum += current_mex;

        // 3. Try to grow the MEX for the NEXT prefix by pulling the exact number we need
        if (i < n - 1 && freq[current_mex] > 0) {
            freq[current_mex]--;
            current_mex++;
        }
        // If we don't have the exact number we need, the MEX is permanently stuck. 
        // Any remaining numbers we place will just be "junk" and won't increase the MEX.
    }
    
    cout << sum << endl;
}

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    int t = 1; 
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}