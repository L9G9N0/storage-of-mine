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
typedef long long ll;
typedef pair<int,pair<int,int>> edge;
void solve() {

    int n,m;
    cin>>n>>m;

    vector<edge> edges(m);
    vector<vector<int>> graph(n+1);

    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;
        edges[i]={u,{v,wt}};
        graph[u].push_back(v);
    }

    vector<ll> dist(n+1,LLONG_MIN);
    dist[1]=0;

    // Bellman Ford
    for(int i=0;i<n-1;i++){
        for(auto [u,vw]:edges){
            int v=vw.first, wt=vw.second;
            if(dist[u]!=LLONG_MIN && dist[u]+wt>dist[v]){
                dist[v]=dist[u]+wt;
            }
        }
    }

    // detect positive cycles
    vector<int> bad(n+1,0);

    for(auto [u,vw]:edges){
        int v=vw.first, wt=vw.second;
        if(dist[u]!=LLONG_MIN && dist[u]+wt>dist[v]){
            bad[v]=1;
        }
    }

    // propagate cycle influence
    queue<int> q;
    for(int i=1;i<=n;i++){
        if(bad[i]) q.push(i);
    }

    while(!q.empty()){
        int u=q.front(); q.pop();
        for(int v:graph[u]){
            if(!bad[v]){
                bad[v]=1;
                q.push(v);
            }
        }
    }

    if(bad[n]) cout<<"-1"<<endl;
    else cout<<dist[n]<<endl;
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