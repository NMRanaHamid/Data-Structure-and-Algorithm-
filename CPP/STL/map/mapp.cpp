#include<bits/stdc++.h>
using namespace std;

struct compare
{
    bool operator()(const int &a,const int &b) const{
        return a>b;
    }
};


int main()
{
    //? always sorted in ascending . can be sorted based on the key and also the value .
    int n; cin>>n;
    map<int,int> mp ;

    // ? sort the value descending depend on key .
    // map<int,int,compare> mp ;   
    // map<int,int> mp;
    // sort(mp.rbegin(),mp.rend()) ; // alternative 

    for(int i=0; i<n; i++){
        int a; cin>> a;
        mp[a]=i+1 ;
    }

    //? erase the key value pair from the map .
    // int key ; cin>>key ;
    // mp.erase(key) ; 


    for(auto a : mp){
        cout<<"Key : "<<a.first<<" "<<"value : "<<a.second<<endl;
    }


    return 0;
}



//? Time complexity of all map operations
// Insert: O(log n),
// Erase: O(log n),
// Find: O(log n),
// Access: O(log n),
// Size: O(1),
// Empty: O(1),
// Iteration: O(n),
// Lower/Upper Bound: O(log n)
