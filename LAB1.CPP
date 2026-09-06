
 
// #include <iostream>
// using namespace std;

// int main() {

//     int num = 10;        // Normal variable
//     int *ptr;            // Pointer variable declaration

//     ptr = &num;          // Pointer me num ka address store kar diya

//     cout << "Value of num: " << num << endl;
//     cout << "Address of num: " << &num << endl;
//     cout << "Value stored in ptr (address): " << ptr << endl;
//     cout << "Value at address ptr (*ptr): " << *ptr << endl;

//     return 0;
// }
//Pgm 2
// Change value with pointer 
// #include <iostream>
// using namespace std;

// int main() {

//     int x = 5;
//     int *p = &x;

//     cout << "Before change: " << x << endl;

//     *p = 20;   // Pointer ke through value change

//     cout << "After change: " << x << endl;

//     return 0;
// }
// Pgm-1
// Pointer with Function (Call by Reference)
// #include <iostream>
// using namespace std;

// void changeValue(int *p) {
//     *p = 50;   
// }

// int main() {
//     int num = 10;

//     cout << "Before: " << num << endl;

//     changeValue(&num);  // pass address

//     cout << "After: " << num << endl;

//     return 0;
// }
//  Output
// Before: 10
// After: 50
// PGM 2
// Swap Two Numbers using Pointer
// #include <iostream>
// using namespace std;

// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main() {
//     int x = 5, y = 10;

//     cout << "Before Swap: " << x << " " << y << endl;

//     swap(&x, &y);

//     cout << "After Swap: " << x << " " << y << endl;

//     return 0;
// }
// Pgm3
// Pointer with Array
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};
//     int *ptr = arr;   

//     for(int i = 0; i < 5; i++) {
//         cout << "Value: " << *(ptr + i) << endl;
//     }

//     return 0;
// }
// Pgm 4
//  Dynamic Memory Allocation (new & delete)
// #include <iostream>
// using namespace std;

// int main() {
//     int *ptr = new int;   


//     *ptr = 100;

//     cout << "Value: " << *ptr << endl;

//     delete ptr;   // memory free

//     return 0;
// }
// Pgm 5
// Pointer to Structure
// #include <iostream>
// using namespace std;

// struct Student {
//     string name;
//     int age;
// };

// int main() {
//     Student s1 = {"Renu", 22};
//     Student *ptr = &s1;

//     cout << "Name: " << ptr->name << endl;
//     cout << "Age: " << ptr->age << endl;

//     return 0;
//}
// Pgm-6
// Pointer to Pointer (Double Pointer)
// #include <iostream>
// using namespace std;

// int main() {
//     int x = 10;
//     int *p = &x;
//     int **q = &p;

//     cout << "Value of x: " << **q << endl;

//     return 0;
// }

