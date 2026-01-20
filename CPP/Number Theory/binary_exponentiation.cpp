#include<bits/stdc++.h>
#define ll long long
 
using namespace std;

const ll mod = 1e9+7 ;

ll binpow(ll base, ll p)
{
    ll ans = 1 ;
    base %= mod ;
    while(p){
        if(p&1)
            ans = (ans*base)%mod ;
        base = (base*base)%mod ;
        p >>= 1 ;
    } 
    return ans ;
}
 
int main()
{
    ll base, pow ; 
    cin>>base >> pow ;
    cout<<binpow(base,pow)<<endl;   
    
    return 0;
}