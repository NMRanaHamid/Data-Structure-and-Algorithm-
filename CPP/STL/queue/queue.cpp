#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    //? work with FIFO . can't access element by indexing and looping for(auto a : q)
     
    queue<int> q ;
    int n; cin>> n; 
    for(int i=0; i<n; i++)
    {
        int a; cin>>a;
        q.push(a);
    }
    while(!q.empty()){
        cout<<q.front()<<" ";
        cout<<q.back()<<" ";

        //? pop work at the fornt . but we can access element at the front and back both 
        q.pop();
    }
    
    return 0;
}



//? Time complexity of all queue operations
// Push: O(1),
// Pop: O(1),
// Access front: O(1),
// Access back: O(1),
// Size: O(1),
// Empty: O(1),
