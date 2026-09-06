#include <iostream>   

using namespace std;

class student {
    public:
    int  roll ;
 student(int r){
    roll =r ;
   cout<< roll<< endl;

 }

};

int main() {          
student s1(101);
student s2(103);

    return 0;        
}