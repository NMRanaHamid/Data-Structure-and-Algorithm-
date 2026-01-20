#include<bits/stdc++.h>
#define vii vector<int> 
 
using namespace std;
 
int main()
{
    int n; cin>>n ;
    vii factors ;
    for(int i=2; i*i<=n; i++){
        while (n%i==0)
        {
            factors.push_back(i) ;
            n/=i ;
        }
        
    }
    if(n>1) factors.push_back(n) ;
    for(auto a : factors) cout<<a<<" " ;
    cout<<endl;
    
    return 0;
}  