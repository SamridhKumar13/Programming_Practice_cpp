#include <iostream>   

using namespace std;  
class A{
    public:
 void show();

};
inline void A :: show(){
cout<< "i am inside the class"<<endl;

}

int main() {          
A obj;

    obj.show();


    return 0;        
}