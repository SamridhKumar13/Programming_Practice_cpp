/*1.Scenario: Bank Account Balance Update
.Situation:
A bank application needs to update a customer's balance without creating a copy of the variable.
Task:
Write a function that adds ₹5000 to the balance using a pointer.
 Concept: Call by Reference using Pointer
 */


#include <iostream>
using namespace std;


void updateBalance(int *balance) {
    *balance = *balance + 5000;   
}

int main() {
    int balance = 20000;  

    cout << "Initial Balance: Rs" << balance << endl;

    
    updateBalance(&balance);

    cout << "Updated Balance: Rs" << balance << endl;

    return 0;
}