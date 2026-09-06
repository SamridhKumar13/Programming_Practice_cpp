// QUE_1

// write a program to  with a function name 'increment' and a return type 'void'
// where the main focus id to increment a value by  5. Check with call by value and call by  reference method

// CALL BY REFERENCE

// #include <iostream>

// using namespace std;

// void increment (int &a)
// {
//  a+=5;
//  cout<< a<< endl;

// }

// int main() {
// int y=10;
// increment(y);

// cout<< "after increment " << y<< endl;

//     return 0;
// }

// CALL BY VALUE

// #include <iostream>

// using namespace std;

// void increment (int a)
// {
//  a+=5;
//  cout<< a<< endl;

// }

// int main() {
// int y=15;
// increment(y);

//     return 0;
// }

// QUE_2

// Write a cpp program to swap the numbers using Call by value and call by Reference method
// // call by value
// #include <iostream>

// using namespace std;
// void swap(int a, int b)
// {
//     int temp = a;
//     a = b;
//     b = temp;

//     cout<< "value of x "<<a << " value of y  "<< b ;
// }
// int main()
// {
//  int x=5,y=10;

//  swap(x,y);
//     return 0;
// }

// call by reference
// #include <iostream>

// using namespace std;
// void swap(int &a, int &b)
// {
//     int temp = a;
//     a = b;
//     b = temp;
//     cout << "Inside function" << endl;
//     cout << "Value of x " << a << " value of y  " << b << endl;
// }
// int main()
// {
//     int x = 5, y = 10;

//     swap(x, y);
//     cout << " Outside function " << endl;
//     cout << "Value of x  " << x << "  Value of y " << y << endl;
//     return 0;
// }

// using  


// #include <iostream>   

// using namespace std; 
 
//  class A{
//  public: 
  

//  inline void callbyvalue(int a  ){
//  a+=10;
//  cout<<"Inside function the value of x is: "<< a;

// }
 
//  inline void callbyreference(int &a  ){
//  a+=10;
//  cout<<"Inside function the value of x is: "<< a;

//  }
//  };


// int main() {          
//  A test1;

//     int x= 10;

//     cout<< "The original value of X is : "<< endl;
//  test1.callbyvalue(x);
//  test1.callbyreference(x);


//     return 0;        
// }
  

// // square of a number 
// #include <iostream>   

// using namespace std;  
//   inline int square(int  a){
// return a*a;

//  }
// int main() {          
// int x=5;
// int b=square(x);
// cout<<square(x);
// cout<<endl;
// cout<<b;
    

//     return 0;        
// }

// square of a number using Inline function 

// #include <iostream>   

// using namespace std;  
//   inline int square(int  a){
// return a*a;

//  }
// int main() {          
// int x=5;
// int b=10;
// int c=15;

// cout<<square(x);
// cout<<endl;

// cout<<square(b);
// cout<<endl;

// cout<<square(c);
// cout<<endl;
//     return 0;        
// }

// function Overloading 
#include <iostream>   

using namespace std;  
  int area(int s ) {
return s*s;

  }

  int area (float l,float b){
return l*b;

  }

int main() {          
 
    cout<< "Area of Square is "<< area(12)<<endl;
    cout<< "Area of Rectangle is "<< area(5.6,9.8)<<endl;


    

    return 0;        
}