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

void insert(Node*& head, Node*& tail, int val){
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
    if(head == NULL)
        return ;
    
    cout<<head->val<<" ";
    print(head->next) ;
}
 
int main()
{
    int n; cin>> n;
    Node* head = NULL ;
    Node* tail = NULL ;
    for(int i=0; i<n; i++){
        int val ;cin >>val ;
        insert(head,tail,val) ;
    }
    print(head) ;
    
    return 0;
}