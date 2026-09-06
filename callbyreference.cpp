#include <iostream>   

using namespace std;  


void swap ( int &a,int &b){
    int temp =a ;
    a=b;
    b=temp;

cout<< "this is swap function(call by reference)"<< endl ;
cout<< "a= "<< a << "b= "<< b<< endl;

};

int main() {          
int a= 10, b=5;
swap(a,b);
    cout << "outside function  :";
    cout<<"a= "<< a<< "b= "<< b<< endl;

    return 0;        
}