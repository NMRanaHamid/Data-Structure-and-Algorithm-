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
    if(head == NULL){
        head = newNode ;
        tail = newNode ;
        return ;
    }
    tail->next = newNode ;
    tail = newNode ;
}

void insert_pos(Node*& head, Node*& tail, int pos, int val ){

    // pos jodi 3 hoi tahole prothom 3 ta element er pore giye val bosbe . 
    // r jodi 3 tomo jaigai e val bosate hoi tahole age e pos er value 1 komai nite hobe .

    Node* newNode = new Node(val) ;
    if(pos<0){
        return ;
    }
    Node* temp = head ;
    while(pos-->1){
        temp = temp->next ;
    }
    newNode->next = temp->next ;
    temp->next = newNode ;
}

void print(Node* head){
    while(head!=NULL){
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
        int val ; cin>>val;
        insert(head,tail,val) ;
    }
    int pos ; cin>>pos ;
    int val ; cin>>val ;
    insert_pos(head,tail,pos,val) ;
    print(head) ;
    
    return 0;
}