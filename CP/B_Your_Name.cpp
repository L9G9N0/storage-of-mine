#include <bits/stdc++.h>
using namespace std;

void BYN(string* s1,string* s2){
    int arr[26]={0};
    for(char x:*s1){
            arr[x-'a']++;
        }
        for(char y:*s2){
            arr[y-'a']--;
        }
        for (int i = 0; i < 26; i++)
        {
            
            if (arr[i]<0)
            {
                cout<<"NO"<<endl;
                return;
            }

            
        }
        cout<<"YES"<<endl;
        return;

}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t_case;
    cin>>t_case;

    while (t_case--)
    {
        int arr[26]={0};
        int n=0;
        cin>>n;
        string s1,s2;
        cin>>s1>>s2;
        BYN(&s1,&s2);
        
        
    }
    return 0;
}