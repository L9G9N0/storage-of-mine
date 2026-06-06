#include <bits/stdc++.h>
using namespace std;

int BOS(vector<int>* s){
    long long maxi=0,sum=0;
    for(int x:*s){
        if (x==0)
        {
            sum++;
            maxi=max(maxi,sum);
        }
        else
        {
            sum=0;
        }
    }
    return maxi;
    


}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
  
    int t_case;
    cin>>t_case;

    while (t_case--)
    {
        int n=0;
        cin>>n;
        vector<int> vcc(n);
        for (int i = 0; i < n; i++)
        {
            cin>>vcc[i];
        }
        
        cout<<BOS(&vcc)<<endl;
        
        

    }
    
    

    return 0;
}