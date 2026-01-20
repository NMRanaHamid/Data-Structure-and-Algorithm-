//* In C++, it is possible to inherit attributes and methods from one class to another. 
//* We group the "inheritance concept" into two categories:
//* derived class (child) - the class that inherits from another class
//* base class (parent) - the class being inherited from
//* To inherit from a class, use the : symbol.

#include<bits/stdc++.h>
using namespace std ;

class Person
{
    public : 
        string name ;
        int age ;

        Person(string nm, int ag){
            cout<<"Parent constructor called !"<<endl ;
            name = nm ;
            age = ag ;
        }
} ;
class Student : public Person
{
    public :
        int roll ;
        string course ;

        Student(string nm, int ag, int id, string crs) : Person(nm,ag){
            roll = id ;
            course = crs ;
            cout<<"Student constructor called"<<endl;
        }

        void info(){
            cout<<"Name : "<<name<<endl;
            cout<<"Age : "<<age<<endl;
            cout<<"Roll : "<<roll<<endl;
            cout<<"Course : "<<course<<endl;
        }
} ;

int main()
{
    Student std("Rana Hamid",23, 2034, "Python") ;
    cout<<endl;
    std.info() ;

    return 0 ;
}