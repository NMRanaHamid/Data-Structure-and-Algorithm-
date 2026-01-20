#include<bits/stdc++.h>
#define ll long long 
using namespace std;

// Recursion with 2^n complexity 
int fibo(int n){
    if(n==0 or n==1) 
        return 1 ;
    int first = fibo(n-1) ;
    int second = fibo(n-2) ;
    return first + second ;
}


// memoization technique for reducing complexity . 

const int N = 1e5+7 ;
ll save [N] ;
ll fibon(ll n){
    if(n==0LL or n==1LL){
        return 1LL ;
    }
    if(save[n]!=-1) 
        return save[n] ;
    
    save[n] = fibo(n-1) + fibo(n-2) ;
    return save[n] ;
}

int main()
{
    ll n; cin>>n ;
    for(int i=0; i<N; i++) save[i]= -1 ;
    cout<<fibon(n) ;
    
    return 0;
}