#include<bits/stdc++.h>
 
using namespace std;

long long power_mod(long long base , long long exp, long long mod){
    long long ans = 1  ;
    base %=mod ;
    while(exp){
        if(exp&1)
            ans = (ans*base)%mod ;
        base = (base*base)%mod ;
        exp >>=1 ;
    }
    return ans ;
}


// code for trial devision theory 
bool trial_devision(long long n)
{
    if(n<=1 )
        return false ;
    if(n<=3)
        return true ;
    if(n%2==0)
        return false ;
    for(long long i=3; i*i<=n; i+=2)
    {
        if(n%i==0){
            return false ;
        }
    }
    return true ;
}

// code for feramt's primality test , based on fermat's little theorem . 
bool fermats_primality(long long n, int k = 5){
    if(n<=1 or n%2==0)
        return 0 ;
    if(n<=3) 
        return 1 ;

    srand(time(0)) ;
    while(k--){
        long long a = 2 + rand()%(n-3) ;
        if(power_mod(a,n-1,n)!=1)
            return 0 ;
    }
    return 1 ;

}


 
int main()
{
    long long n =101; 
    // cin>> n;    
    // cout<<(trial_devision(n)?"Prime":"Not Prime")<<endl ;
    cout<<(fermats_primality(n)?"Prime":"Not prime")<<endl;
    return 0;
}