#include<bits/stdc++.h>
 
using namespace std;

vector<int> toBin(int n)
{
    vector<int> bin ;
    while(n) {
        bin.push_back(n%2) ;
        n/=2 ;
    }
    reverse(bin.begin(),bin.end()) ;
    return bin ;
}

int main()
{
    int n; cin>>n ;
    vector<int> bin = toBin(n) ;
    for(auto a: bin) cout<<a;
    cout<<endl ;
    
    return 0;
}