#include <iostream>

using namespace std;
class student
{

public:
    int marks;

    student(int m)
    {
        marks = m;
    }
    void fun(student obj)

    {
        obj.marks = obj.marks + 10;
        cout << obj.marks << "inside the fun function";
    }

} ;
int main()
{

    student s(10);
   cout  <<"i am in main function";
s.marks;

s.fun(s);
    return 0;
}