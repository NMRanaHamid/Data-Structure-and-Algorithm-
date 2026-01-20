//* A constructor in C++ is a special method that is automatically called when an object of a class is created.

//* To create a constructor, use the same name as the class, followed by parentheses ():

#include <bits/stdc++.h>

using namespace std ;

class Car {
    public : 
        string brand ;
        string model ;
        int year ;
        Car(string a, string b, int y) ;
} ;

Car::Car(string a, string b, int y) {
    brand = a ;
    model =b ;
    year = y ;
}

int main()
{
    Car car1("BMW","i8",2020) ;
    Car car2("Audi","r8",2020) ;

    cout<<car1.brand<<" "<<car1.model<<" "<<car1.year<<endl;
    cout<<car2.brand<<" "<<car2.model<<" "<<car2.year<<endl;

    return  0;
}