#include "Man.h"
#include <iostream>

using namespace std;

Man::Man(string n, int a, string g, double w)
    : name(n), age(a), gender(g), weight(w) {}

void Man::displayInfo() const {
    cout << "Имя: " << name << endl;
    cout << "Возраст: " << age << endl;
    cout << "Пол: " << gender << endl;
    cout << "Вес: " << weight << " кг" << endl;
}

void Man::setName(const std::string& newName) {
    if (!newName.empty()) {
        name = newName;
    }
    else {
        cout << "Имя не может быть пустым!" << endl;
    }
}

void Man::setAge(int newAge) {
    if (newAge >= 0) {
        age = newAge;
    }
    else {
        cout << "Возраст не может быть отрицательным!" << endl;
    }
}

void Man::setGender(const std::string& newGender) {
    if (!newGender.empty()) {
        gender = newGender;
    }
    else {
        cout << "Пол не может быть пустым!" << endl;
    }
}

void Man::setWeight(double newWeight) {
    if (newWeight > 0) {
        weight = newWeight;
    }
    else {
        cout << "Вес должен быть положительным числом!" << endl;
    }
}