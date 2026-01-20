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
    Node* newNOde = new Node(val) ;
    if(head==NULL){
        head = newNOde ;
        tail = newNOde ;
        return ;
    }
    tail->next = newNOde ;
    tail = newNOde ;
}

void print(Node* head){
    while(head!=NULL){
        cout<<head->val<<" " ;
        head = head->next ;
    }
}

void delete_tail(Node*& head){
    if(head==NULL){
        return ;
    }
    Node* tmp = head ;
    while(tmp->next->next!=NULL){
        tmp=tmp->next ;
    }
    Node* delNode = tmp->next ;
    tmp->next = NULL ;
    delete delNode ;

}
 
int main()
{
    Node* head = NULL ;
    Node* tail = NULL ;
    int n; cin>>n;
    for(int i=0 ; i<n; i++){
        int val ; cin>>val ;
        insert(head,tail,val) ;
    }

    print(head) ;
    cout<<endl ;
    delete_tail(head);
    print(head) ;
    
    return 0;
}