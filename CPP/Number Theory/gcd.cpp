#include<bits/stdc++.h>
 
using namespace std;

long long GCD(long long a, long long b){
    if(b==0) 
        return a ;
    return GCD(b,a%b) ;
 }

 long long LCM(long long a, long long b)
 {
    return a*b/GCD(a,b) ;
 }
 
int main()
{
    cout<<GCD(24,16)<<endl;
    cout<<__gcd(24,16)<<endl;
    
    return 0;
}