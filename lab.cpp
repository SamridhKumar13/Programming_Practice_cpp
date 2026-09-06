#include <iostream>
using namespace std;
class student
{
public:
    int roll;
    string name;
    void details()
    {
        cout << "Name :" << name << endl;
        cout << "Roll :" << roll << endl;
    }
};

int main()
{

    student s1, s2;
    student *ptr1 = &s1;
    student *ptr2 = &s2;

    ptr1->name = "Samridh";
    ptr1->roll = 101;
    ptr2->name = "Surbhi";
    ptr2->roll = 102;
    cout << "Name :" << ptr1->name << endl;
    cout << "Roll :" << ptr1->roll << endl;
    cout << "Name :" << ptr2->name << endl;
    cout << "Roll :" << ptr2->roll << endl;
    ptr1->details();
    ptr2->details();

    return 0;
}