#include "pch.h"
#include "CppUnitTest.h"
#include "../FloatPower.h"
#include "../FloatPower.cpp"
#include "../Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest11
{
    TEST_CLASS(UnitTest11)
    {
    public:

        TEST_METHOD(TestSetFirst)
        {
            FloatPower f;

            Assert::IsTrue(f.Init(2.0, 3.0));

            Assert::AreEqual(2.0, f.GetFirst(), 0.0001);
            Assert::AreEqual(3.0, f.GetSecond(), 0.0001);

            Assert::AreEqual(8.0, f.power(), 0.0001);
        }

    };
}

