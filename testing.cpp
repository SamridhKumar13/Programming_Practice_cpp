/* Testing of the friend function */

#include<iostream>
using namespace std;

class Demo
{
    int num;

    public:
    void input()
    {cout<< "Enter a number"<< endl;
        cin>>num;
    }

    friend void show(Demo d);
};

void show(Demo d)
{
    cout<<"Number = "<<d.num;
}

int main()
{
    Demo d;

    d.input();
    show(d);

    return 0;
}