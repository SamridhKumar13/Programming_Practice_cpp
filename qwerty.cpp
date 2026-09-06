// #include <iostream>
// using namespace std;

// class Item {
//     string itemName;
//     int price, quantity;

// public:
//     Item() {
//         itemName = "Unknown";
//         price = 0;
//         quantity = 0;
//     }

//     void display() {
//         cout << "Item Name: " << itemName << endl;
//         cout << "Price: " << price << endl;
//         cout << "Quantity: " << quantity << endl;
//     }
// };

// int main() {
//     Item i1, i2;
//     i1.display();
//     cout << endl;
//     i2.display();

//     return 0;
// }









// #include <iostream>
// using namespace std;

// class Person {
// protected:
//     string name;
//     int age;

// public:
//     void getData() {
//         cout << "Enter name: ";
//         cin >> name;
//         cout << "Enter age: ";
//         cin >> age;
//     }
// };

// class Student : public Person {
//     int rollNumber;

// public:
//     void getStudentData() {
//         getData();
//         cout << "Enter roll number: ";
//         cin >> rollNumber;
//     }

//     void display() {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Roll Number: " << rollNumber << endl;
//     }
// };

// int main() {
//     Student s;
//     s.getStudentData();
//     s.display();

//     return 0;
// }



// #include <iostream>
// using namespace std;

// int calculateArea(int length, int breadth) {
//     return length * breadth;
// }

// int main() {
//     int length, breadth;

//     cout << "Enter length: ";
//     cin >> length;
//     cout << "Enter breadth: ";
//     cin >> breadth;

//     cout << "Area = " << calculateArea(length, breadth);

//     return 0;
// }