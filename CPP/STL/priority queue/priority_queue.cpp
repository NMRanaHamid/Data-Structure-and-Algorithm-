#include<bits/stdc++.h>
using namespace std;


struct compare
{
    bool operator()(int a,int b){
        return a> b;
    }
};


int main()
{
    //? work at FIFO . can't access element using iterator .
    //? it's work like a heap . a minHeap or a maxHeap 
    //? normally work as a maxHeap we can customly use a function to make it minHeap 


    priority_queue<int> pq ;
    int n; cin>>n;
    for(int i=0 ; i<n; i++){
        int a; cin>>a;
        pq.push(a);
    }


    //? creating min heap 
    // priority_queue<int,vector<int>, compare> mpq ;
    // for(int i=0 ; i<n; i++){
    //     int a; cin>>a;
    //     mpq.push(a);
    // }
    // while(!mpq.empty()){
    //     cout<<mpq.top()<<' ';
    //     mpq.pop();
    // }


    while(!pq.empty()){
        cout<<pq.top()<<' ';
        pq.pop();
    }
    cout<<endl;

    return 0;
}


//? Time complexity of all priority_queue operations
// Push: O(log n),
// Pop: O(log n),
// Top: O(1),
// Size: O(1),
// Empty: O(1),
