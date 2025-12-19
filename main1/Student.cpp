#include "Student.h"
#include <iostream>

using namespace std;

Student::Student(string n, int a, string g, double w, int y)
    : Man(n, a, g, w), yearOfStudy(y) {}

void Student::displayInfo() const {
    Man::displayInfo();
    cout << "Год обучения: " << yearOfStudy << endl;
}

void Student::setYearOfStudy(int newYear) {
    if (newYear > 0) {
        yearOfStudy = newYear;
    }
    else {
        cout << "Год обучения должен быть положительным!" << endl;
    }
}

void Student::increaseYearOfStudy() {
    yearOfStudy++;
}