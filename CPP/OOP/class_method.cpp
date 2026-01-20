#include<bits/stdc++.h>

using namespace std ;

class Student {
    public : 
        void details(){
            cout<<"I am in class 12"<<endl;
        }

        int id(int num)  ;
} ;

int Student::id(int num){
    return 2000+num ;
}


int main(){
    Student student  ;
    // student.details() ;
    cout<<student.id(34) ;
}