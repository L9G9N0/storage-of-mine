#include <bits/stdc++.h>
using namespace std;

int OAT(vector<int>* vcc,int n){
        int two_counts=0;
        for (int i:*vcc)
        {
            if(i==2) two_counts++;
        }
        if (two_counts==0)
        {
           return 1;
        }
        else if(two_counts%2!=0){
            return -1;
        }   
        int current_total=0;
        for (int i = 0; i <n; i++)
        {
            if ((*vcc)[i]==2)
            {
                current_total++;
            }
            
            if (current_total==two_counts/2)
            {
                return i+1;
            }
            
        }
        return -1;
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
        
        cout<<OAT(&vcc,n)<<endl;
        
        

    }
    return 0;
}