//* The meaning of Encapsulation, is to make sure that "sensitive" data is hidden from users.
//! user getter and setter to ensure encapsulation . it's a good practice .

#include<bits/stdc++.h>
 
using namespace std;

class Employee{
    private : 
        int salary ;
    public :
        void setSalary(int s){
            salary = s ;
        }
        int getSalary(){
            return salary ;
        }
};
 
int main()
{
    Employee emp ;
    emp.setSalary(500) ;
    cout<<emp.getSalary()<<endl;
    
    return 0;
}