#include<bits/stdc++.h>
using namespace std;

struct compare
{
    bool operator()(const int &a, const int &b) const{
        return a>b ;
    }
};


int main()
{
    //? it allows duplicate element . worked like a balanced binary tree . sorted automatically 


    // multiset<int> mlt ;

    //? reverse sorted multiset
    multiset<int,compare> mlt ;

    int n; cin>>n;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        mlt.insert(a);
    }

    // mlt.erase(1);
    // auto it = mlt.find(3);
    // if(it!=mlt.end()){
    //     cout<<"YES";
    // } else {
    //     cout<<"NO";
    // }
    // cout<<endl;

    //? count number of element 
    // cout<<"count of 1 : "<<mlt.count(1)<<endl;

    for(auto a : mlt) cout<<a<<" ";
    cout<<endl;

    return 0;
}



//? Time complexity of all multiset operations
// Insert: O(log n),
// Erase: O(log n),
// Find: O(log n),
// Count: O(log n),
// Size: O(1),
// Empty: O(1),
// Iteration: O(n),
// Lower/Upper Bound: O(log n)
