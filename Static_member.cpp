// here i will learn about  the static variables
// A static variable is a variable
// whose lifetime lasts for the entire program, but its scope depends on where it is declared.

// Key Points:
//  1.Created once and retains its value between function calls.
//  2.Stored in static memory (not stack).
//  3.Shared across all objects (if inside a class).

#include <iostream>

using namespace std;
class employee
{
private:
    int count;
    int id;

public:
    int  setdata(int)
    {
        cout<<"Enter the id";
        cin >> id;
    }
    void getdata()
    {
        cout <<"this is  the id of the employee "<< id;
    }
}

;

int main()
{
employee sam;
sam.setdata(101);
sam.getdata();
    return 0;
}