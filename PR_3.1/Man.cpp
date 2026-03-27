#include "pch.h"
#include "Man.h"

Man::Man() : name("Невідомо"), age(0), gender("Невідомо"), weight(0.0) {}

Man::Man(string name, int age, string gender, double weight) {
    setName(name);
    setAge(age);
    setGender(gender);
    setWeight(weight);
}

string Man::getName() const { return name; }
int Man::getAge() const { return age; }
string Man::getGender() const { return gender; }
double Man::getWeight() const { return weight; }

void Man::setName(string newName) {
    if (newName.empty()) {
        cerr << "Помилка: Ім'я порожнє!\n";
        exit(EXIT_FAILURE);
    }
    name = newName;
}

void Man::setAge(int newAge) {
    if (newAge < 0 || newAge > 150) {
        cerr << "Помилка: Неприпустимий вік!\n";
        exit(EXIT_FAILURE);
    }
    age = newAge;
}

void Man::setGender(string newGender) {
    if (newGender != "Чоловіча" && newGender != "Жіноча") {
        cerr << "Помилка: Неправильна стать!\n";
        exit(EXIT_FAILURE);
    }
    gender = newGender;
}

void Man::setWeight(double newWeight) {
    if (newWeight <= 0.0 || newWeight > 300.0) {
        cerr << "Помилка: Неприпустима вага!\n";
        exit(EXIT_FAILURE);
    }
    weight = newWeight;
}

Man::operator string() const {
    return "Ім'я: " + name + ", Вік: " + to_string(age) +
        ", Стать: " + gender + ", Вага: " + to_string(weight) + " кг";
}

ostream& operator<<(ostream& out, const Man& man) {
    out << static_cast<string>(man);
    return out;
}

istream& operator>>(istream& in, Man& man) {
    string t_name, t_gender;
    int t_age;
    double t_weight;

    cout << "Ім'я: "; in >> t_name;
    cout << "Вік: "; in >> t_age;
    cout << "Стать (Чоловіча/Жіноча): "; in >> t_gender;
    cout << "Вага: "; in >> t_weight;

    man.setName(t_name);
    man.setAge(t_age);
    man.setGender(t_gender);
    man.setWeight(t_weight);

    return in;
}
