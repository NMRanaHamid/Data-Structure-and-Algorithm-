//* a class is a template for objects, and an object is an instance of a class.
#include<bits/stdc++.h>

using namespace std ;

class Student {
    public : 
        string name ; 
        int roll ;
};

int main(){
    Student student ;
    student.name = "Rana Hamid" ;
    student.roll = 2034 ;
    cout<<"Name is : "<<student.name<<" & Roll is : "<<student.roll<<endl;

    return  0 ;
}