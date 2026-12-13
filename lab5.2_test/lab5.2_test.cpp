#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.2/Lab5.2.cpp" // Перевір точний шлях до твого .cpp файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab52Test
{
	TEST_CLASS(Lab52Test)
	{
	public:

		// Тест перевірки функції обчислення суми ряду S
		TEST_METHOD(TestMethod1)
		{
			double s = 0;
			int n = 0;
			S(0.5, 0.0001, n, s);

			// Перевіряємо, що сума s збігається з ln(3) = 1.098612 з точністю 1e-4
			Assert::AreEqual(s, 1.098612, 1e-4);
		}

		// Додатковий тест перевірки рекурентної функції A
		TEST_METHOD(TestMethod2)
		{
			double a = 1.0; // 2 * x при x = 0.5
			A(0.5, 1, a);

			// Очікуване значення другого доданка: 0.25 / 3 = 0.083333
			Assert::AreEqual(a, 0.083333, 1e-6);
		}
	};
}
