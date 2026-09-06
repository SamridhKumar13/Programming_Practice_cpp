#include <iostream>   

using namespace std;  
 class A {

void callbyvalue(int a  ){
 a+=10;
 cout<<"Inside function the value of x is: "<< a;

}
 
void callbyreference(int &a  ){
 a+=10;
 cout<<"Inside function the value of x is: "<< a;

 };


int main() {          
 A test1;

    int x= 10;

    cout<< "The original value of X is : "<< endl;
 test1.callbyvalue(x);
 test1.callbyreference(x);


    return 0;        
}