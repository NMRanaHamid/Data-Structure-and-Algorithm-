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

void insert_head(Node*& head,int val){
    Node* newNode = new Node(val) ;
    if(head==NULL){
        head = newNode ;
        return  ;
    }
    newNode->next = head ;
    head = newNode ;
}
 
int main()
{
    int n; cin>>n;
    Node* head = NULL ;
    Node* tail = NULL ;
    for(int i=1; i<=n; i++){
        int a; cin>>a ;
        insert_head(head,a) ;
    }
    while(head!=NULL){
        cout<<head->val<<"->";
        head=head->next ;
    }
    
    return 0;
}