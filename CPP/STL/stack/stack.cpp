#include<bits/stdc++.h>
using namespace std;
int main()
{
    //? work as LIFO . we can't access element by iteration 


    stack<int> st;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        st.push(a);
    }
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }

    return 0;
}


//? Time complexity of all stack operations
// Push: O(1), 
// Pop: O(1), 
// Top: O(1), 
// Size: O(1), 
// Empty: O(1),
