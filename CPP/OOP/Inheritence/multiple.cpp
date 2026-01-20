//* A class can also be derived from more than one base class, using a comma-separated list:

#include<bits/stdc++.h>
 
using namespace std;

class Person{
    public :
        string name ;
        int age ;

        Person(string nm, int ag){
            name = nm;
            age = ag ;
            cout<<"Person constructor called" <<endl;
        }
} ;

class Student{
    public :
        int roll ;
        string course ;

        Student(int id, string crs){
            roll = id ;
            course = crs ;
            cout<<"Student constructor called "<<endl ;
        }
} ;

class Graduate : public Person, Student{
    public :
        string degree ;

        Graduate(string nm, int ag, int id, string crs,string deg):Student(id,crs),Person(nm,ag){
            degree = deg ;
            cout<<"Graduate constructor called"<<endl;
        }

        void info(){
            cout << "\n--- Graduate Student Information ---" << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "Roll Number: " << roll << endl;
            cout << "Course: " << course << endl;
            cout << "Degree Type: " << degree << endl;
        }
} ;

int main()
{
    Graduate std("Rana Hamid",23,2034,"AI-ML","BSc. Hons") ;
    std.info(); 
    
    return 0;
}