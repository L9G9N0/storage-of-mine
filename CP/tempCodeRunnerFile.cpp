#include <bits/stdc++.h>
using namespace std;

int arr[26]={0};
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t_case;
    cin>>t_case;

    while (t_case--)
    {
        int n=0;
        cin>>n;
        string s1,s2;
        cin>>s1>>s2;
        
        for(char x:s1){
            arr[x-'a']++;
        }
        for(char y:s2){
            arr[y-'a']--;
        }
        for (int i = 0; i < 26; i++)
        {
            
            if (arr[i]==1)
            {
                cout<<"NO"<<endl;
                return 0;
            }
            
        }
        cout<<"YES"<<endl;
    }
    return 0;
}