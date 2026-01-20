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
    while (head!=NULL)
    {
        cout<<head->val <<" ";
        head = head->next ;
    }
    
}

void sort_list(Node*& head){
    for(Node* i=head ; i->next != NULL ; i=i->next){
        for(Node* j=i->next ; j!=NULL; j=j->next){
            if(i->val > j->val){
                swap(i->val,j->val) ;
            }
        }
    }
}
 
int main()
{
    int n; cin>>n;
    Node* head = NULL ;
    Node* tail = NULL ;
    for(int i=0; i<n; i++){
        int val; cin>>val;
        insert(head,tail,val) ;
    }
    sort_list(head) ;
    print(head) ;
    
    return 0;
}