#include <iostream>   

using namespace std;  
 void max(int a,  int b)
{

if (a==b){

    cout << "a and b  are equal "; 
}
 else if (a>b){
 cout << "a is greater than b ";


 }

 else {

    cout << " b is greater than a ";
 }
}



int main() {          


    max(5,5);

    return 0;        
}