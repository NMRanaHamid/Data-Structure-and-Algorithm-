#include<bits/stdc++.h>
using namespace std;
int main()
{

    //? work like a vector , but we can't take input in deque as cin>>dq[i] like vector .
    //? we have to take input as push back or front  .

    //? we can iterate from both side in it . the advantage of it is that .


    deque<int> dq ;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        int a ; cin>>a;
        dq.push_back(a);
    }
    cout<<dq.size()<<endl;
    for(auto a : dq){
        cout<<a<<" ";
    }
    cout<<endl;
    return 0;
}



//? Time complexity of all deque operations
// Access by index (e.g., mydeque[i]): O(1),
// Access by iterator: O(1),
// Insert/Erase at front: O(1),
// Insert/Erase at back: O(1),
// Insert/Erase in middle: O(n),
// Size: O(1),
// Empty: O(1),
// Clear: O(n),
// Resize: O(n),
// Iteration: O(n),
// Swap: O(1),
// Reverse: O(n),
// Sort: O(n log n),
