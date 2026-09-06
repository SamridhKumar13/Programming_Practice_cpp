// Types of constructors
// 1.Default constructors
// 2.parameterised constructors
// 3. copy constructors

// 1.Default constructors

// #include <iostream>

// using namespace std;

// class student {
//     public:
//  string name ;
//  student(){
//     name ="Unknown";
//    cout<< name<< endl;

//  }

// };

// int main() {
// student s1;

//     return 0;
// }

// Parameterised constructors

// #include <iostream>

// using namespace std;

// class student {
//     public:
//     int  roll ;
//  student(int r){
//     roll =r ;
//    cout<< roll<< endl;

//  }

// };

// int main() {
// student s1(101);
// student s2(102);

//     return 0;
// }



//  Default Copy Constructor



#include <iostream>

using namespace std;

class student
{
    public:
    string name;

    int roll;
    
}
;

int main()
{
student s1,s2,s4;
s1.roll=101,s1.name="raj";
s2=s1;
s4(s2);
cout<<s1.name<<s2.roll<<endl;
cout<<s2.name<<s2.roll;
    return 0;
}