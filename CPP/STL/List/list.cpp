#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> li={4,3,2,1,0,1,2,3,4} ;
    // int n; cin>>n;
    // for(int i=0; i<n; i++){
    //     int a; cin>>a ;
    //     li.push_back(a);
    //     li.push_front(a);
    // }

    //? insert at any position 
    // li.insert(li.begin(),0);
    // int pos = 4 ;
    // list<int>::iterator it = li.begin();
    // advance(it,pos);
    // li.insert(it,0);


    //? erase at any pos 
    // int pos = 4 ;
    // list<int>::iterator it = li.begin();
    // advance(it,pos);
    // li.erase(it);
    // li.remove(4);

    //? sort and reverse 
    // li.sort();
    // li.reverse();

    //? operation (work only for a sequence )
    // li.unique();

    //? merge two sorted list  

    //  list<int> li1 = {1,2,3,4};
    //  list<int> li2 = {2,3,4,6};
    //  li1.merge(li2);
    //  for(auto a : li1) cout<<a<<" ";
    //  cout<<endl;


    

    cout<<li.size()<<endl;
    for(auto a : li) cout<<a<<" ";
    cout<<endl;

    // list<int> lit(5,10);
    // for(auto a: lit) cout<<a<<" ";
    // cout<<endl ;
    return 0;
}



//? Time complexity of all list operations
// Access by iterator: O(n),
// Insert/Erase at front: O(1),
// Insert/Erase at back: O(1),
// Insert/Erase at any position: O(n),
// Size: O(1),
// Empty: O(1),
// Clear: O(n),
// Reverse: O(n),
// Sort: O(n log n),
// Unique (remove consecutive duplicates): O(n),
// Merge (for sorted lists): O(n + m) (where n and m are the sizes of the lists),
// Splice (insert another list at a position): O(1) for the operation itself, O(k) to move the elements, where k is the number of elements moved.
// Iteration: O(n),
// Resize: O(n),
// Swap: O(1),
