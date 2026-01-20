//* A class can also be derived from one class, which is already derived from another class.
//* In the following example, MyGrandChild is derived from class MyChild (which is derived from MyClass).

#include<bits/stdc++.h>
 
using namespace std;

class Person{
    public : 
        string name ;
        int age ;

        Person(string nm , int ag){
            name = name ;
            age = ag ;
            cout<<"Person cnstructor called ."<<endl ;
        }
} ;

class Student : public Person{
    public :
        int roll ;

        Student(string nm, int ag, int id ): Person(nm,ag){
            roll = id ;
            cout<<"Student constructor called. "<<endl;
        }
} ;

class ScienceStudent : public Student {
    public :
        string course ;

        ScienceStudent(string nm, int ag, int id, string crs):Student(nm,ag,id) {
            course = crs ;
            cout<<"ScinceStudent constructor called." <<endl;
        }

        void info(){
            cout<<"-----Student Information---"<<endl;
            cout<<"Name : "<<name<<endl;
            cout<<"Age : "<<age<<endl;
            cout<<"Roll : "<<roll<<endl;
            cout<<"Course : "<<course<<endl;
        }
} ;

int main()
{
    ScienceStudent std("Rana Hamid",23,2034,"Python-AI-ML") ;
    std.info();

    return 0 ;
}