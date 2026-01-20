#include<bits/stdc++.h>
#define ll long long 

using u64 = uint64_t ;
using u128 = __uint128_t ;
 
using namespace std;

u64 mulmod(u64 a, u64 b , u64 mod){
    return (u128) a* b% mod ;
}

u64 binpower(u64 base , u64 p, u64 mod ){
    u64 ans = 1 ;
    base %=mod ;
    while (p)
    {
        if(p&1)
            ans = mulmod(ans,base,mod) ;
        base = mulmod(base,base,mod) ;
        p >>= 1;
    }
    return ans ;    
}

bool check_composite(u64 n, u64 a, u64 m, u64 k)
{
    u64 x = binpower(a,m,n) ;
    if(x==1 or x==n-1)
        return 0 ;
    for(u64 i=0; i<k; i++){
        x = mulmod(x,x,n) ;
        if(x==n-1)
            return 0 ;
    }
    return 1 ;
}

bool Miller_Rabin(u64 n){
    if(n<4)
        return n==2 or n==3 ;
    u64 m = n-1, k=0 ;
    while((m&1)==0){
        m >>= 1;
        k++ ;
    }
    vector<u64> base = {2ULL, 3ULL, 5ULL, 7ULL, 11ULL, 13ULL, 17ULL, 19ULL, 23ULL, 29ULL, 31ULL, 37ULL} ;
    for(auto a : base){
        if(n==a)
            return 1;
        if(check_composite(n,a,m,k))
            return 0 ;
    }
    return 1 ;
}
 
int main()
{
    
    
    return 0;
}