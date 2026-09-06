#include <iostream>
using namespace std;
class student {
public:

int roll ;
int  marks ;

 student ( int n,int m ){
    roll=n,marks=m;

 }
};


int  main (){
 student s1(101,98);
 cout<<s1.marks<< endl;
 cout<<s1.marks<< endl;
 student s2(s1);
 
 cout<<s2.marks<< endl;
 cout<<s2.roll<< endl;



    return 0;

}