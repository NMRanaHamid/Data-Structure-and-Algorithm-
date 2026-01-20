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

void delete_pos(Node*& head,int pos){
    Node* tmp = head ;
    if(head == NULL){
        return ;
    }
    for(int i=1; i<=pos-1; i++){
        tmp = tmp->next ;
    }
    Node* delnode = tmp->next ;
    tmp->next = tmp->next->next ;
    delete delnode ;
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
    int pos ; cin>>pos ;
    delete_pos (head,pos) ;
    print(head) ;
    
    return 0;
}