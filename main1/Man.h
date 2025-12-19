#ifndef MAN_H
#define MAN_H

#include <string>
using namespace std;

class Man {
protected:
    string name;
    int age;
    string gender;
    double weight;

public:
    Man(std::string n = "Неизвестно", int a = 0, std::string g = "Неизвестно", double w = 0.0);

    void displayInfo() const;

    void setName(const std::string& newName);
    void setAge(int newAge);
    void setGender(const std::string& newGender);
    void setWeight(double newWeight);
};

#endif // MAN_H