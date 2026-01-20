//* What is Polymorphism?
//* Polymorphism means "many forms".
//* In C++, polymorphism allows us to use the same function or method name in different ways.
//* It is mainly used for:
//* Method Overloading (compile-time polymorphism)
//* Method Overriding (runtime polymorphism)



//! Compile-Time Polymorphism (Method Overloading) : 

// #include<bits/stdc++.h>
 
// using namespace std;

// class Calculator {
//     public :

//         int add(int a, int b){
//             return a+b ;
//         }

//         double add(double a, double b){
//             return a+b ;
//         }

//         int add(int a, int b, int c){
//             return a+b+c ;
//         }
// } ;
 
// int main()
// {
//     Calculator calc;
//     cout << "Sum of 2 ints: " << calc.add(5, 3) << endl;
//     cout << "Sum of 2 doubles: " << calc.add(5.5, 3.5) << endl;
//     cout << "Sum of 3 ints: " << calc.add(5, 3, 2) << endl;
    
//     return 0;
// }


//! Run-Time Polymorphism ( Method Overriding ) :

#include<bits/stdc++.h>
 
using namespace std;

class Animal {
    public : 
        // Virtual functions in the base class make runtime polymorphism possible. 
        // Without virtual, it would call the base class method even if the object is of the derived class type.
        virtual void sound(){
            cout<<"Animal makes a sound "<<endl;
        }
} ;

class Dog : public Animal{
    public :
        void sound() override {
            cout<<"Dog Barks "<<endl;
        }
};

class Cat : public Animal{
    public :
        void sound() override {
            cout<<"Cat meows"<<endl;
        }
};
 
int main()
{
    Animal* animal ;

    Dog  dog ;
    Cat  cat ;

    animal = &dog ;
    animal->sound() ;

    animal = &cat ;
    animal->sound() ;
    
    return 0;
}