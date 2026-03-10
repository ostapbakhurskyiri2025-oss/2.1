#include "pch.h"
#include "CppUnitTest.h"
#include "../2.1/IntPower.cpp"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:


        TEST_METHOD(Power_PositiveExponent)
        {
            IntPower obj(2.0, 10);
            Assert::AreEqual(1024.0, obj.power(), 1e-9);
        }


        TEST_METHOD(Power_ZeroExponent)
        {
            IntPower obj(5.0, 0);
            Assert::AreEqual(1.0, obj.power(), 1e-9);
        }


        TEST_METHOD(Power_NegativeExponent)
        {
            IntPower obj(2.0, -3);
            Assert::AreEqual(0.125, obj.power(), 1e-9);
        }

        TEST_METHOD(Power_NegativeBase)
        {
            IntPower obj(-2.0, 3);
            Assert::AreEqual(-8.0, obj.power(), 1e-9);
        }


        TEST_METHOD(SetFirst_RejectsZero)
        {
            IntPower obj(3.0, 2);
            bool result = obj.SetFirst(0.0);
            Assert::IsFalse(result);

            Assert::AreNotEqual(0.0, obj.GetFirst());
        }


        TEST_METHOD(SetFirst_AcceptsNonZero)
        {
            IntPower obj(1.0, 1);
            bool result = obj.SetFirst(7.5);
            Assert::IsTrue(result);
            Assert::AreEqual(7.5, obj.GetFirst(), 1e-9);
        }

    };
}