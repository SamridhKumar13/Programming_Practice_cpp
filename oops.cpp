#include <iostream>
using namespace std;
class Teacher
{

    // access modifier (private/public /protected)

private: 
    double salary;

public:
    // Teacher (){// constructor // A  non -parameterised constructor
    //    dept="bca";
    // }

    // parameterised constructor
    Teacher(string name, string dept, string subject, double salary)
    {
        this->name = name; // left "name" is for object & right 1"name" is for "constructor Teacher"
        this->dept = dept; // this-> is same as (*this).name
        this->subject = subject;
        this->salary = salary;
    }

    // copy constructor 
    Teacher (Teacher &orgobj){// pass by reference (address)// Shallow copy
       cout <<"i am custom copy cFonstructor "<< endl;
        this->name=orgobj.name;
        this->dept=orgobj.dept;
        this->subject =orgobj.subject;
        this->salary = orgobj.salary;
    };

    // properties or attributes

    string name;
    string dept;
    string subject;

    // methods or member functions
    void change_dept(string new_dept)
    {
        dept = new_dept;
    }

    // setter function
    void getinfo()
    {
        cout << "name :" << name << endl;
        cout << "subject :" << subject << endl;
    }
};
int main()
{

    Teacher t1("samridh", "bca", "java", 452000); // constructor
    //     Teacher t2;    //constructor
    Teacher t2(t1); // custom copy constructor - invoke //called

    t2.getinfo();
    // t1.name="Samridh";
    // //t1.dept="BCA ";
    // t1.subject="cpp";
    // t1.setsalary(50000) ;

    // cout << "Name of the teacher :" << t1.name << endl;
    // cout << "Department assigned :" << t1.dept << endl;
    // cout << "subject assigned :" << t1.subject << endl;
    //t1.getinfo();

    return 0;
}