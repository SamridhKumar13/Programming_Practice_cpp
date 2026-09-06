#include <iostream>
using namespace std;

int main()
{
    int maxMarks = 300;

    // Student 1
    int roll1 = 1;
    char name1[] = "Aman";
    int a1 = 70, b1 = 65, c1 = 60;
    int total1 = a1 + b1 + c1;
    float per1 = (total1 * 100.0) / maxMarks;

    // Student 2
    int roll2 = 2;
    char name2[] = "Rohit";
    int a2 = 40, b2 = 45, c2 = 35;
    int total2 = a2 + b2 + c2;
    float per2 = (total2 * 100.0) / maxMarks;

    // Student 3
    int roll3 = 3;
    char name3[] = "Neha";
    int a3 = 80, b3 = 75, c3 = 85;
    int total3 = a3 + b3 + c3;
    float per3 = (total3 * 100.0) / maxMarks;

    // Student 4
    int roll4 = 4;
    char name4[] = "Priya";
    int a4 = 50, b4 = 48, c4 = 52;
    int total4 = a4 + b4 + c4;
    float per4 = (total4 * 100.0) / maxMarks;

    // Table Header
    cout << "Roll\tName\tSub1\tSub2\tSub3\tTotal\tMax\t%\tStatus\n";
    cout << "---------------------------------------------------------------------------------\n";

    cout << roll1 << "\t" << name1 << "\t" << a1 << "\t" << b1 << "\t" << c1
         << "\t" << total1 << "\t" << maxMarks << "\t" << per1 << "\t"
         << (per1 >= 50 ? "Average" : "Below Avg") << endl;

    cout << roll2 << "\t" << name2 << "\t" << a2 << "\t" << b2 << "\t" << c2
         << "\t" << total2 << "\t" << maxMarks << "\t" << per2 << "\t"
         << (per2 >= 50 ? "Average" : "Below Avg") << endl;

    cout << roll3 << "\t" << name3 << "\t" << a3 << "\t" << b3 << "\t" << c3
         << "\t" << total3 << "\t" << maxMarks << "\t" << per3 << "\t"
         << (per3 >= 50 ? "Average" : "Below Avg") << endl;

    cout << roll4 << "\t" << name4 << "\t" << a4 << "\t" << b4 << "\t" << c4
         << "\t" << total4 << "\t" << maxMarks << "\t" << per4 << "\t"
         << (per4 >= 50 ? "Average" : "Below Avg") << endl;

    return 0;
}
