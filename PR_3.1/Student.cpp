#include "pch.h"
#include "Student.h"

Student::Student() : Man(), yearOfStudy(1) {}

Student::Student(string name, int age, string gender, double weight, int yearOfStudy)
    : Man(name, age, gender, weight) {
    setYearOfStudy(yearOfStudy);
}

int Student::getYearOfStudy() const { return yearOfStudy; }

void Student::setYearOfStudy(int newYear) {
    if (newYear < 1 || newYear > 6) {
        cerr << "Помилка: Неправильний рік навчання!\n";
        exit(EXIT_FAILURE);
    }
    yearOfStudy = newYear;
}

void Student::incrementYear() {
    setYearOfStudy(yearOfStudy + 1);
}

Student::operator string() const {
    return Man::operator string() + ", Курс: " + to_string(yearOfStudy);
}

ostream& operator<<(ostream& out, const Student& student) {
    out << static_cast<string>(student);
    return out;
}

istream& operator>>(istream& in, Student& student) {
    in >> static_cast<Man&>(student);

    int t_year;
    cout << "Рік навчання: ";
    in >> t_year;
    student.setYearOfStudy(t_year);

    return in;
}
