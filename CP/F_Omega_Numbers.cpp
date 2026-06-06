#include <bits/stdc++.h>
using namespace std;
const int MAXN=200005;
const int MODN= 998244353;
int Omega[MAXN];
int freq[MAXN][8];
long long exact_counts[MAXN][15];

long long power(long long base ,long long exp){
    long long res=1;
    base %= MODN;
    if(base<0) base+=MODN;
    while (exp>0)
    {
        if (exp%2==1)
        {
            res=(res*base)%MODN;
        }
        base=(base*base)%MODN;
        exp/=2;
        
    }
    return res;
    
}
void precompute(){
    for (int i = 2; i <MAXN; i++)
    {
        if (Omega[i]==0)
        {
            for (int j = i; j <MAXN ; j+=i )
            {
                Omega[j]++;

            }
            
        }
        
    }
    
}
void F_omega(int n,int k, vector<int>& vcc){
            for (int i = 0; i <=n; i++)
            {
                
                for (int w = 0; w < 8; w++) freq[i][w]=0;
                for(int s=0;s<15;s++) exact_counts[i][s]=0;
                
                
            }
            for (int x:vcc)
            {
               for (int i = 1; i*i<=x; i++)
               {
                    if (x%i==0)
                    {
                        freq[i][Omega[x]]++;
                        if (i*i !=x)
                        {
                            freq[x/i][Omega[x]]++;
                        }
                    }
                    
                }
            }
            long long total_sum=0;
            for (int g=n;g>=1;g--)
            {
                long long current_count[15]={0};
                for (int w1 = 0; w1 < 8; w1++)
                {
                    if (freq[g][w1]==0)
                    {
                        continue;
                    }
                    for (int w2 = 0; w2 <8; w2++)
                    {
                        if (freq[g][w2]==0)
                        {
                            continue;
                        }
                        int s=w1+w2;
                        long long pairs=(1LL * freq[g][w1]*freq[g][w2])%MODN;
                        current_count[s]=(current_count[s]+pairs)%MODN;
                    }

            }
            for (int s = 0; s < 15;s++)
            {
                long long subtract_val=0;
                for (int m = 2*g;m<=n; m+=g)
                {
                   subtract_val=(subtract_val+exact_counts[m][s])%MODN;
                }
                exact_counts[g][s]=(current_count[s]-subtract_val+MODN)%MODN;
            }
            for (int s = 0; s < 15; s++)
            {
                if (exact_counts[g][s]==0)
                {
                    continue;
                }
                int base=s-Omega[g];
                long long term=power(base,k);
                long long contribution=(term*exact_counts[g][s])%MODN;
                total_sum=(total_sum+contribution)%MODN;
            }
            }
        long long diagonal_sum=0;
        for (int x:vcc)
        {
            diagonal_sum=(diagonal_sum+power(Omega[x],k))%MODN;
        }
        long long final_ans=(total_sum-diagonal_sum+MODN)%MODN;
        final_ans=(final_ans*power(2,MODN-2))%MODN;
        cout<<final_ans<<endl;
    
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t_case;
    cin>>t_case;

    while (t_case--)
    {
        int n=0,k=0;
        cin>>n>>k;
        vector<int> vcc(n);
        for (int i = 0; i < n; i++)
        {
            cin>>vcc[i];
        }
        F_omega(n,k,vcc);

    }
    
    

    return 0;
}