#include<bits/stdc++.h>
 
using namespace std;

class Node
{
    public :
        int val ;
        Node* next  ;
        Node* prev ;
    
    Node(int val){
        this->val = val ;
        this->next = NULL ;
        this->prev = NULL ;
    }

} ;

void insert(Node*& head, Node*& tail, int val){
    Node* newNode = new Node(val) ;
    if(head==NULL){
        head = newNode ;
        tail = newNode ;
        return ;
    }
    newNode->prev = tail ;
    tail->next = newNode ;
    tail = newNode ;
}

void print(Node* head){
    while(head!=NULL){
        cout<<head->val<<" " ;
        head = head->next ;
    }
}

void printr(Node* tail){
    while(tail!=NULL){
        cout<<tail->val<<" ";
        tail = tail->prev ;
    }
}

int main()
{
    Node* head = NULL ;
    Node* tail = NULL ;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        int val ;cin>>val ;
        insert(head,tail,val) ;
    }
    print(head) ;
    cout<<endl ;
    printr(tail) ;
    
    return 0;
}