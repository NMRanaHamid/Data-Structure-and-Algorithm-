#include<bits/stdc++.h>
 
using namespace std;

const int N = 1e7+10 ;
vector<bool> isprime(N,1) ;
 
int main()
{
    isprime[0] = isprime[1] = 0 ;
    for(int i=2; i*i<N; i++){
        if(isprime[i]){
            for(int j=2*i; j<N; j+=i){
                isprime[j] = 0 ;
            }
        }
    }
    for(int i=2; i<101; i++) {
        if(isprime[i]){
            cout<<i<<" ";
        }
    }
    
    
    return 0;
}