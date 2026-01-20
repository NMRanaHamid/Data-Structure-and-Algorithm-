#include<bits/stdc++.h>
#define ll long long  
using namespace std;

ll lcm(ll a, ll b){
    return (a*b)/__gcd(a,b) ;
}
 
int main()
{
    cout<<lcm(4,5)<<endl;
    
    return 0;
}