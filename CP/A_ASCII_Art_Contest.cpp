#include <bits/stdc++.h>
using namespace std;

void AAAC(vector<int>* vcc){
    int maxi=*max_element(vcc->begin(),vcc->end());
    int mini=*min_element(vcc->begin(),vcc->end());

    if ((maxi-mini)>=10)
    {
        cout<<"check again";
    }
    else{
        sort(vcc->begin(),vcc->end());
        cout<<"final "<<to_string((*vcc)[1]);
    }
    
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    vector<int> vcc(3);
    for (int i = 0; i < 3; i++)
    {
        cin>>vcc[i];
    }
    AAAC(&vcc);
    

    
    return 0;
}