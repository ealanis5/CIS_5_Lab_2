#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

int main() {

    int age = 0;

    cout << "What is your age? \n";
    cin >> age;

    // condition determine if you are old enough to ride the ride

    if (age >= 10) {
        cout << "Yay, you are old enough to ride the ride! \n";
    } else {
        cout << "Sorry, you are not old enough to ride the ride. \n";
    }

    int height = 0;

    cout << "What is your height? \n";
    cin >> height;

    // condition determine if you are tall enough to ride the ride

    if (height >= 4) {
        cout << "Yay, you are tall enough to ride the ride! \n";
    } else {
        cout << "Sorry, you are not tall enough to ride the ride. \n";
    }

    return 0;
}