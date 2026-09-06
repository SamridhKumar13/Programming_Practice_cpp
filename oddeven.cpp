#include<iostream>
using namespace std;
bool even(int n)
{
    return (n%2==0);

}
int main()
{
    int num = 40;
    if(even(num))
    {
        cout<<"even";
    }
    else {
        cout<<"odd";
    }
    return 0;
}
