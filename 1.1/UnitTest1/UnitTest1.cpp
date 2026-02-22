#include "pch.h"
#include "CppUnitTest.h"
#include "../1.1/IntPower.h"
#include "../1.1/Source.cpp"
#include "../1.1/IntPower.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIntPower
{
    TEST_CLASS(UnitTestIntPower)
    {
    public:

        TEST_METHOD(TestPowerCalculation)
        {
            // Створюємо об'єкт
            IntPower num;

            // Ініціалізація
            bool ok = num.Init(2.0, 3);  
            Assert::IsTrue(ok);          

            // Перевірка значень
            Assert::AreEqual(2.0, num.GetFirst());
            Assert::AreEqual(3, num.GetSecond());

            // Перевірка піднесення до степеня
            double result = num.power();
            Assert::AreEqual(8.0, result, 0.000001); 
        }
    };
}