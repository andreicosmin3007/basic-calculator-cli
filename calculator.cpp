// Fundea Andrei Cosmin
//  19.11.2026

#include <iostream>
using namespace std;

void getNumbers(void);

void addition(void);
void subtraction(void);
void multiplication(void);
void division(void);

float y;
float a;
float b;

int main() {
  int calc;
  do {
    cout << "Choose a method of calculation" << endl;
    cout << "1. Addition " << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "0. Exit" << endl;

    cin >> calc;
    switch (calc) {
    case 1:
      cout << "You chose ADDITION" << endl;
      addition();
      break;
    case 2:
      cout << "You chose SUBTRACTION" << endl;
      subtraction();
      break;
    case 3:
      cout << "You chose MULTIPLICATION" << endl;
      multiplication();
      break;
    case 4:
      cout << "You chose DIVISION" << endl;
      division();
      break;
    case 0:
        cout << "Quiting the program";
        break;
    default:
      cout << "That option may either not be available or you didn't type it "
              "correctly"
           << endl;
    }
  } while (calc != 0);
}

void getNumbers(void){
    cout << "Type the first number (a): ";
    cin >> a;

    cout << "Type the second number (b): ";
    cin >> b;
}

void addition() {
    getNumbers();

    y = a + b;
    cout << y << endl;
}
void subtraction() {
    getNumbers();

    y = a - b;
    cout << y << endl;
}
void multiplication() {
    getNumbers();

    y = a * b;
    cout << y << endl;
}
void division() {
    getNumbers();

    if (b == 0) {
        cout << "Not possible to divide!" << endl;
    } else {
        y = a / b;
        cout << y << endl;
    }
}
