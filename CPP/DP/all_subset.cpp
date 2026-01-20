#include<bits/stdc++.h>
 
using namespace std;
int n;
int ar[20] ;
vector<int> cursst ;

void subset(int ind){
    if(ind==n){
        for(auto a : cursst ){
            cout<<a<<" " ;
        }
        cout<<endl;
        return ;
    }

    // don't take ar[ind]
    subset(ind+1) ;

    // take ar[ind]
    cursst.push_back(ar[ind]) ;
    subset(ind+1) ;
    cursst.pop_back() ;
}
 
int main()
{
    cin>>n ;
    for(int i=0; i<n; i++) cin>>ar[i] ;
    subset(0) ;   
    
    return 0;
}





// subset(0, {})        // start, empty set
// ├── don't take 1 → {}
// │   └── subset(1, {})
// │       ├── don't take 2 → {}
// │       │   └── subset(2, {})
// │       │       ├── don't take 3 → {}
// │       │       └── take 3 → {3} (push_back 3)
// │       │           backtrack → {} (pop_back 3)
// │       └── take 2 → {2} (push_back 2)
// │           └── subset(2, {2})
// │               ├── don't take 3 → {2}
// │               └── take 3 → {2,3} (push_back 3)
// │                   backtrack → {2} (pop_back 3)
// │           backtrack → {} (pop_back 2)
// └── take 1 → {1} (push_back 1)
//     └── subset(1, {1})
//         ├── don't take 2 → {1}
//         │   └── subset(2, {1})
//         │       ├── don't take 3 → {1}
//         │       └── take 3 → {1,3} (push_back 3)
//         │           backtrack → {1} (pop_back 3)
//         └── take 2 → {1,2} (push_back 2)
//             └── subset(2, {1,2})
//                 ├── don't take 3 → {1,2}
//                 └── take 3 → {1,2,3} (push_back 3)
//                     backtrack → {1,2} (pop_back 3)
//             backtrack → {1} (pop_back 2)
//     backtrack → {} (pop_back 1)
