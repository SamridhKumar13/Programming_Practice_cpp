#include<iostream>
using namespace std;

class Demo
{
    private:
    int num;

    public:
    void input()
    {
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

    cout<<"Enter number: ";
    d.input();

    show(d);

    return 0;
}