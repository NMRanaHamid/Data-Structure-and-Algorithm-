#include<bits/stdc++.h>
#define all(x) x.begin(),x.end()
#define allr(x) x.rbegin(), x.rend()
using namespace std;

struct comp
{
    bool operator() (const int &a , const int& b) const {
        return a >b ;
    }
};

 
int main()
{
    // int n; cin>>n;
    // vector<pair<int,int>> vp(n) ;
    // for(auto &a : vp){
    //     cin>>a.first>>a.second ;
    // }

    // cout<<"sorted on 1st asc :"<<endl;
    // sort(all(vp)) ;
    // for(auto &a: vp) cout<<a.first<<" "<<a.second<<endl;
    
    // cout<<"sorted on 1st desc :"<<endl;
    // sort(allr(vp));
    // for(auto & a: vp) cout<<a.first<<" "<<a.second<<endl;
    
    // cout<<"sorted on 2nd asc :"<<endl;
    // sort(all(vp),[]( const pair<int,int>&a ,const pair<int,int>&b){
    //     return (a.second<b.second) ;
    // }) ;
    // for(auto & a: vp) cout<<a.first<<" "<<a.second<<endl;
    
    // cout<<"sorted on 2nd desc :"<<endl;
    // sort(all(vp),[](const pair<int,int>&a, const pair<int,int>&b){
    //     return a.second > b.second ;
    // }) ;
    // for(auto & a: vp) cout<<a.first<<" "<<a.second<<endl;

    cout<<"desc sort multiset"<<endl;
    multiset<int,comp> mlt ;
    for(int i=0; i<5; i++) {
        int x ; cin>>x ;
        mlt.insert(x) ;
    }
    for(auto a : mlt) cout<<a<<" " ;

    return 0;
}