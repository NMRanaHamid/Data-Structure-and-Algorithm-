//* public - members are accessible from outside the class
//* private - members cannot be accessed (or viewed) from outside the class
//* protected - members cannot be accessed from outside the class, however, they can be accessed in inherited classes.


#include<bits/stdc++.h>

class MyClass{
    public :
        int a;
    private :
        int b ;
} ;

using namespace std ;

int main()
{
    MyClass x ;
    x.a = 10 ;
    // x.b = 5 ;

    return 0 ;
}