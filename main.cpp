#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

int main() {

    int age = 0;

    cout << "What is your age? ";
    cin >> age;

    // condition determine if you are old enough to ride the ride

    if (age >= 5) {
        cout << "Yay, you are old enough to ride the ride!";
    } else {
        cout << "Sorry, you are not old enough to ride the ride.";
    }

    return 0;

    int height = 0;

    cout << "What is your height? ";
    cin >> height;

    // condition determine if you are tall enough to ride the ride

    if (height >= 48) {
        cout << "Yay, you are tall enough to ride the ride!";
    } else {
        cout << "Sorry, you are not tall enough to ride the ride.";
    }

    return 0;
}

// g++ main.cpp -o main
// ./main