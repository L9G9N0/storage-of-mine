#include <bits/stdc++.h>
using namespace std;
void ASHAFL(int* n){
    if ((*n)%2!=0)
    {
        cout<<"0"<<endl;
    }
    else if(*n==2){
        cout<<"1"<<endl;
    }
    else{
        cout<<to_string(((*n)/4)+1)<<endl;
    }
    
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
        ASHAFL(&n);
    }
    return 0;
}