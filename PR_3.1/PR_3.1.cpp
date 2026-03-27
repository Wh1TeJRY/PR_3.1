#include <windows.h>
#include <iostream>
#include "Man.h"
#include "Student.h"

using namespace std;

// Функція для демонстрації підстановки
Man processMan(Man m) {
    cout << "[processMan] Отримано: " << m << std::endl;
    m.setAge(m.getAge() + 1);
    return m;
}

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    // 1. Стек
    Man person1("Олексій", 30, "Чоловіча", 75.5);
    person1.setName("Олександр");
    cout << person1 << "\n\n";

    // 2. Купа
    Student* student1 = new Student("Марія", 19, "Жіноча", 55.0, 2);
    student1->incrementYear();
    cout << *student1 << "\n\n";

    // 3. Принцип підстановки (Student передається як Man)
    Man processedPerson = processMan(*student1);
    cout << "Результат: " << processedPerson << "\n\n";

    // 4. Масив об'єктів
    const int SIZE = 2;
    Student studentsArray[SIZE];
    studentsArray[0] = Student("Іван", 20, "Чоловіча", 70.0, 3);

    for (int i = 0; i < SIZE; i++) {
        cout << "Студент " << i + 1 << ": " << studentsArray[i] << "\n";
    }

    // 5. Масив вказівників
    cout << "\n";
    Man* group[2];
    group[0] = new Man("Петро", 45, "Чоловіча", 85.0);
    group[1] = new Student("Олена", 21, "Жіноча", 60.0, 4);

    for (int i = 0; i < 2; i++) {
        cout << *group[i] << "\n";
        delete group[i];
    }

    delete student1;
    return 0;
}