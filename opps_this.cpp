#include <iostream>
using namespace std;
 class student{
public:
student( string n,int m, string sec){
name=n;
marks=m;
section=sec;




}
string name;
int marks;
string section ;

 };





int main(){

student t1("samridh kumar",95,"A");

cout<<t1.name<<endl;
cout<<t1.marks<<endl;
cout<<t1.section<<endl;


    return 0;
}