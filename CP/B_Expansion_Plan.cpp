#include <bits/stdc++.h>
using namespace std;


void BEP(int a,int b,int c4,int c8){
    int maxi=max(abs(a),abs(b));

    if (maxi<=c4+c8)
    {
        if ((abs(a)+abs(b)<=c4+2*c8))
        {
            cout<<"YES"<<endl;
            return;
        }
    }
    cout<<"NO"<<endl;

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t_case;
    cin>>t_case;

    while (t_case--)
    {
        long long n=0,a=0,b=0;
        cin>>n>>a>>b;
        string x;
        cin>>x;
        int c4=0,c8=0;
        for (char c:x)
        {
            if (c=='4')
            {
               c4++;
            }
            else{
                c8++;
            }

            
        }
        BEP(a,b,c4,c8);
    }
    return 0;
}