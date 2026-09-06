#include <iostream>

using namespace std;
class student
{
    static int count;

public:
    student()
    {
        count++;
    }
    void display()
    {
        cout << "count= " << count << endl;
    }
};
int student::count = 0;

int main()
{

    // if we run this then
    // count=2,
    // count=2

    // the correct format for this is

    student s1;
    s1.display(); // count = 1

    student s2;
    s2.display(); // count = 2

    return 0;
}