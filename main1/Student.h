#ifndef STUDENT_H
#define STUDENT_H

#include "Man.h"
using namespace std;

class Student : public Man {
private:
    int yearOfStudy;

public:
    Student(string n = "Неизвестно", int a = 0, string g = "Неизвестно", double w = 0.0, int y = 1);

    void displayInfo() const;
    void setYearOfStudy(int newYear);
    void increaseYearOfStudy();
};

#endif // STUDENT_H