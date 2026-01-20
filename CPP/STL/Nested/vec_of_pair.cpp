#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<pair<int,int>> vp ;
    // int n; cin>>n;
    // for(int i=0; i<n; i++){
    //     int a,b; cin>>a>>b;
    //     vp.push_back({a,b}) ;
    // }
    vp.push_back({5,4});
    vp.push_back({6,5});
    vp.push_back({2,4});
    vp.push_back({3,4});
    vp.push_back({1,1});

    //? sort vector of pair ascending on first value ;
    // sort(vp.begin(),vp.end()) ;

    //? sort vector of pair descending on first value 
    // sort(vp.rbegin(),vp.rend()) ;

    //? sort vector of pair ascending on second value 
    // sort(vp.begin(),vp.end(),[](const pair<int,int>& a,const pair<int,int>&b){
    //     return a.second < b.second ;
    // }) ;

    //? sort vector of pair descending on second value 
    // sort(vp.begin(),vp.end(),[](const pair<int,int>&a, pair<int,int>&b){
    //         return a.second > b.second ;
    // }) ;

    //? sort vector of pair based on first value if second value is equal 
    sort(vp.begin(),vp.end(),[](const pair<int,int>&a , const pair<int,int>&b){
            return (a.second==b.second?(a.first>b.first):(a.second>b.second)) ;
    }) ;


    for(auto a : vp){
        cout<<"first : "<<a.first<<" "<<"second : "<<a.second<<endl ;
    }

    return 0;
}