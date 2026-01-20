#include<bits/stdc++.h>
 
using namespace std;

class Node
{
    public :
        int val ;
        Node* next  ;
    
    Node(int val){
        this->val = val ;
        this->next = NULL ;
    }

} ;
 
void insert_tail(Node*& head ,Node*& tail , int val){
    Node* newNode = new Node(val) ;
    if(head==NULL){
        head = newNode ;
        tail = newNode ;
        return ; 
    }
    tail->next = newNode ;
    tail = newNode ;
}

void print(Node* head){
    while (head!=NULL)
    {
        cout<<head->val <<" " ;
        head = head->next ;
    }
    
}

int main()
{
    Node* head = NULL ;
    Node* tail = NULL ;
    int n; cin>>n;
    for(int i=0; i<n; i++){
        int a; cin>>a ;
        insert_tail(head,tail,a) ;
    }
    print(head) ;
    
    return 0;
}