// static 

#include <iostream>

using namespace std;
class student
{
    static int count;

public:
    student()
    {
        count++;
cout<< "value of the count is: "<< count<< endl;
    }
};
int student :: count=0;
int main()
{
student s1,s2;

    return 0;
}