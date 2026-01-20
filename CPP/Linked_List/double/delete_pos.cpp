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
    if(head == NULL){
        head = newNode ;
        tail = newNode ;
        return ;
    }
    newNode->prev = tail ;
    tail->next = newNode ;
    tail = newNode ;
}

void delete_pos(Node*& head, int pos, int size){
    if(pos<0 and pos>size){
        cout<<"invalid"<<endl;
        return ;
    }
    Node* tmp = head ;
    for(int i=1; i<pos ; i++){
        tmp = tmp->next ;
    }
    Node* delnode = tmp->next ;
    tmp->next= tmp->next->next ;
    tmp->next->prev = tmp ;
    delete delnode ;
}

void print(Node* head){
    while(head!=NULL){
        cout<<head->val <<" " ;
        head = head->next ;
    }
}
 
int main()
{
    int n; cin>>n;
    Node* head = NULL ;
    Node* tail = NULL ;
    for(int i=0; i<n; i++){
        int val ; cin>>val ;
        insert(head,tail,val) ;
    }
    print(head) ;
    int pos ; cin>>pos ;
    delete_pos(head,pos,n) ;
    print(head ) ;
    
    return 0;
}