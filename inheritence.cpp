// INHERITENCE :- When the properties of base class is passed on the derived class is called Inheritence
#include <iostream>
using namespace std;
class person

{
public:
    string name;
    int age;

    person(){
        cout<<"i am parent/base class"<<endl; //  used to check that base class is called first than derived class
    }
};

class student : public person
{
    public:
    int rollno;

    void getinfo()
    {
        cout << "Name " << name << endl;
        cout << "Age " <<  age<< endl;
        cout << "Rollno " << rollno << endl;
    }

student(){
    cout<<"i am child/derived class"<< endl;//  used to check that base class is called first than derived class
}

};

int main()
{
    student s;
    s.name = "Samridh";
    s.age = 20;
    s.rollno = 14;
s.getinfo();

    return 0;
}