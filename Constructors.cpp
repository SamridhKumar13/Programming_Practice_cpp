/// constructor are the  special funtions that are automatically called when the object is created.
// it has the same name as the class name.
//no return type (not even the void).
// automatically invokled when the object  is created.
// must be public

// Types of constructors 
//1. Default constructor
//2. Parameterized constructor 
//3.copy constructor 


#include <iostream>   

using namespace std;  

class student {

int roll;
 public:

 student(int r )
{
 roll = r;
cout<< roll<< endl;

}

};

int main() {          


    student s1(15);

    

    return 0;        
}