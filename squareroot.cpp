#include <iostream>   

using namespace std;  
double squareroot(int n ){

double i=0;

while (i*i<=n)
i+=0.1 ;
  return i;}
int main() {          

int num = 81 ;
cout << "square root of "<<num<< " is approximately  "<< squareroot(num);
    

    return 0;        
}