#pragma once
#include <iostream>
#include <string>

using namespace std;

class Man {
private:
    string name;
    int age;
    string gender;
    double weight;

public:
    Man();
    Man(string name, int age, string gender, double weight);

    string getName() const;
    int getAge() const;
    string getGender() const;
    double getWeight() const;

    void setName(string newName);
    void setAge(int newAge);
    void setGender(string newGender);
    void setWeight(double newWeight);

    operator string() const;

    friend ostream& operator<<(ostream& out, const Man& man);
    friend istream& operator>>(istream& in, Man& man);
};
