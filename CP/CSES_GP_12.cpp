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
#define ll long long
#define pii pair<ll,int>
const ll INF=1e18;


int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    #ifndef ONLINE_JUDGE
    freopen("/Users/hariom/Movies/CP/error.txt", "w", stderr);
    #endif

   	int n,m;
   	cin>>n>>m;
   	vector<vector<pair<ll,int>>> graph(n+1);
   	for(int i=0;i<m;i++){
   		int u,v,w;
   		cin>>u>>v>>w;
   		graph[u].push_back({v,w});
   	}
   	vector<vector<ll>> dist(n+1,vector<ll>(2,INF));

   	dist[1][0]=0;

   	priority_queue<tuple<ll,int,int>,vector<tuple<ll,int,int>>,greater<>> pq;

   	pq.push({0,1,0});

   	while(!pq.empty()){
   		auto [currdist,node,used]=pq.top();
   		pq.pop();

   		if(currdist>dist[node][used]) continue;
   		for(auto [nbr,w]:graph[node]){
   			if(used==0){
   				if(currdist+w<dist[nbr][0]){
   				dist[nbr][0]=currdist+w;
   				pq.push({dist[nbr][0],nbr,0});
	   			}
	   			if(currdist+w/2 <dist[nbr][1]){
	   				dist[nbr][1]=currdist+w/2;
	   				pq.push({dist[nbr][1],nbr,1});
	   			}
   			}else{
	   			if(currdist+w<dist[nbr][1]){
	   				dist[nbr][1]=currdist+w;
	   				pq.push({dist[nbr][1],nbr,1});
	   			}
   			}
   			

   		}
   	}
   	cout<<min(dist[n][1],dist[n][0])<<"\n";
    return 0;
}