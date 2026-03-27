#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include <cmath>
#include "../PR_3.1/Man.h"
#include "../PR_3.1/Student.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// 1. Тестування конструктора за замовчуванням класу Man
		TEST_METHOD(TestManDefaultConstructor)
		{
            Man m;
			Assert::IsTrue(m.getName() == string("Невідомо"));
			Assert::IsTrue(m.getAge() == 0);
			Assert::IsTrue(m.getGender() == string("Невідомо"));
			Assert::IsTrue(fabs(m.getWeight() - 0.0) < 1e-6);
		}

		// 2. Тестування конструктора з параметрами класу Man
		TEST_METHOD(TestManParameterizedConstructor)
		{
            Man m("Олексій", 30, "Чоловіча", 75.5);
			Assert::IsTrue(m.getName() == string("Олексій"));
			Assert::IsTrue(m.getAge() == 30);
			Assert::IsTrue(m.getGender() == string("Чоловіча"));
			Assert::IsTrue(fabs(m.getWeight() - 75.5) < 1e-6);
		}

		// 3. Тестування сетерів класу Man (позитивний сценарій)
		TEST_METHOD(TestManSetters)
		{
            Man m;
			m.setName("Олександр");
			m.setAge(25);

			Assert::IsTrue(m.getName() == string("Олександр"));
			Assert::IsTrue(m.getAge() == 25);
		}

		// 4. Тестування конструктора класу Student
		TEST_METHOD(TestStudentParameterizedConstructor)
		{
            Student s("Марія", 19, "Жіноча", 55.0, 2);

			// Перевіряємо, чи правильно ініціалізувались поля базового класу
			Assert::IsTrue(s.getName() == string("Марія"));
			Assert::IsTrue(s.getAge() == 19);
			Assert::IsTrue(s.getGender() == string("Жіноча"));

			// Перевіряємо поле самого класу Student
			Assert::IsTrue(s.getYearOfStudy() == 2);
		}

		// 5. Тестування методу incrementYear() класу Student
		TEST_METHOD(TestStudentIncrementYear)
		{
            Student s("Іван", 20, "Чоловіча", 70.0, 3);
			s.incrementYear();

			// Рік навчання мав збільшитися з 3 до 4
			Assert::IsTrue(s.getYearOfStudy() == 4);
		}
	};
}