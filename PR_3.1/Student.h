#pragma once
#include "Man.h"

class Student : public Man {
private:
    int yearOfStudy;

public:
    Student();
    Student(string name, int age, string gender, double weight, int yearOfStudy);

    int getYearOfStudy() const;
    void setYearOfStudy(int newYear);
    void incrementYear();

    operator string() const;

    friend ostream& operator<<(ostream& out, const Student& student);
    friend istream& operator>>(istream& in, Student& student);
};
