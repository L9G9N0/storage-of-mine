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

bool  can(long long b,vector<pair<long long,long long>> &interval,int k) {
    vector<pair<long long,long long>> arr;

    for (auto &p:interval)
    {
        arr.push_back({p.first-b,p.second});

    }
    sort(arr.begin(),arr.end());
    prioritiy_queue(long long,vector<long long>,grater<long long>) pq;
    for (auto &p:arr)
    {
        long long s=p.first,e=p.second;
        while(!pq.empty() && pq.top()<=s) pq.pop();
        pq.push(e);
        if(pq.size()>k) return false;
    }
    return true;


}
long long min_buffer(vector<pair<long long,long long>> &interval,int k){
    long long lo=0,hi=1e9,ans=hi;
    while(lo<=hi){
        long long mid=lo+(hi-lo)/2;
        if(can(mid,interval,k)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    return ans;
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