// Question 1 
#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int roll;
    float m1, m2, m3;
    float total, percentage;
    char grade;

public:
    void input()
    {
        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter marks of 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }

    void calculate()
    {
        total = m1 + m2 + m3;
        percentage = total / 3;

        if (percentage >= 80)
            grade = 'A';
        else if (percentage >= 60)
            grade = 'B';
        else if (percentage >= 40)
            grade = 'C';
        else
            grade = 'F';
    }

    void display()
    {
        cout << "\nStudent Name: " << name;
        cout << "\nRoll Number: " << roll;
        cout << "\nTotal Marks: " << total;
        cout << "\nPercentage: " << percentage << "%";
        cout << "\nGrade: " << grade;
    }
};

int main()
{
    Student s;

    s.input();
    s.calculate();
    s.display();

    return 0;
}

// Question 2
#include <iostream>
using namespace std;

class Shop
{
private:
    float amount, discount, finalAmount;

public:
    void input()
    {
        cout << "Enter purchase amount: ";
        cin >> amount;
    }

    void calculate()
    {
        if (amount > 5000)
            discount = amount * 0.20;
        else if (amount >= 2000)
            discount = amount * 0.10;
        else
            discount = 0;

        finalAmount = amount - discount;
    }

    void display()
    {
        cout << "\nOriginal Amount: " << amount;
        cout << "\nDiscount: " << discount;
        cout << "\nFinal Payable Amount: " << finalAmount;
    }
};

int main()
{
    Shop s;

    s.input();
    s.calculate();
    s.display();

    return 0;
}
// Question 3 
#include <iostream>
using namespace std;

int main()
{
    int num, i, flag = 0;

    cout << "Enter a positive number: ";
    cin >> num;

    if (num <= 1)
        flag = 1;

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        cout << num << " is a Prime Number.";
    else
        cout << num << " is Not a Prime Number.";

    return 0;
}