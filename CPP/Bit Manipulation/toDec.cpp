#include<bits/stdc++.h>
 
using namespace std;

int toDec(string s)
{
    int dec =0 ,i=s.size()-1 ;
    for(char a : s)
    {
        int x = a-'0' ;
        dec+=(x*(1<<i)) ;
        i-- ;
    }
    return dec ;
}

int main()
{
    string s; cin>>s ;
    int dec = toDec(s) ;
    cout<<dec<<endl;
    
    return 0;
}