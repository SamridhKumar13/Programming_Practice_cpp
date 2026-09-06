#include <iostream>   

using namespace std;  
  inline int square(int x){
    int  result =x*x;
cout<< "inside function"<<endl;
    cout<<result;

}
int main() {          

int a ;
cout<< "enter a number "<<endl;
cin>> a;
cout <<"in the main function "<< "a =  " << a <<endl;
square(a);    

    return 0;        
}