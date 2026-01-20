#include<bits/stdc++.h>
 
using namespace std;
 
int main()
{
    unordered_set<int> st ;
    for(int i=1;i<=5; i++){
        int val; cin>>val ;
        st.insert(val) ;
    }
    for(auto a : st) cout<<a<<" ";
    cout<<endl;
    
    return 0;
}