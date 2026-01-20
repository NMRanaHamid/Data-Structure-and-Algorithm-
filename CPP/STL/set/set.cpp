#include<bits/stdc++.h>
using namespace std;

struct compare 
{
    bool operator()(const int &a,const int &b) const{
        return a> b;
    }
};


int main()
{
    //? keep unique element . automatically sorted while inserting 
    //? can customly sort descending also 

    set<int> st ;
    // set<int,compare> st ;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        st.insert(a);
    }

    for(const auto &a : st){
        cout<<a<<" ";
    }
    cout<<endl;
    return 0;
}



//? Time complexity of all set operations
// Insert: O(log n),
// Erase: O(log n),
// Find: O(log n),
// Size: O(1),
// Empty: O(1),
// Iteration: O(n),
// Lower/Upper Bound: O(log n)
