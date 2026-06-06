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

const long long INF=1e18;

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> graph(n+1);
    for(int i=0;i<m;++i){
    	int u,v,cost;
    	cin>>u>>v>>cost;
    	graph[u].push_back({v,cost});

    }
    vector<long long> dist(n+1,INF);
    dist[1]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> pq;
    pq.push({0,1});
    while(!pq.empty()){
    	auto [currentcost,node]=pq.top();
    	pq.pop();
    	if(currentcost>dist[node]) continue;
    	for(auto [neighbour,weight]:graph[node]){
    		if(dist[node]+weight<dist[neighbour]){
    			dist[neighbour]=dist[node]+weight;
    			pq.push({dist[neighbour],neighbour});


    		}
    	}
    }
    for(int i=1;i<=n;++i){
    	cout<<dist[i]<<" ";
    }
    return 0;
}