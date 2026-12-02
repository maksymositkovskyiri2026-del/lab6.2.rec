#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.2.rec/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMaxOddRec
{
    TEST_CLASS(UnitTestMaxOddRec)
    {
    public:

        TEST_METHOD(MixedArray)
        {
            int a[] = { 4, 5, 6, 7, 13, 9, 39 };
            int max = 0;
            Assert::IsTrue(MaxOdd(a, 7, 0, max));
            Assert::AreEqual(39, max);
        }

        TEST_METHOD(LargestIsEven)
        {
            int a[] = { 100, 3, 8, 7, 50 };
            int max = 0;
            Assert::IsTrue(MaxOdd(a, 5, 0, max));
            Assert::AreEqual(7, max);
        }

        TEST_METHOD(FourElements)
        {
            int a[] = { 4, 5, 7, 6 };
            int max = 0;
            Assert::IsTrue(MaxOdd(a, 4, 0, max));
            Assert::AreEqual(7, max);
        }

        TEST_METHOD(NoOddElements)
        {
            int a[] = { 2, 4, 6, 8 };
            int max = 0;
            Assert::IsFalse(MaxOdd(a, 4, 0, max));
        }

        TEST_METHOD(NegativeOddElements)
        {
            int a[] = { -7, -3, -9, -4 };
            int max = 0;
            Assert::IsTrue(MaxOdd(a, 4, 0, max));
            Assert::AreEqual(-3, max);
        }

        TEST_METHOD(OddOnlyAtStart)
        {
            int a[] = { 9, 2, 4, 6 };
            int max = 0;
            Assert::IsTrue(MaxOdd(a, 4, 0, max));
            Assert::AreEqual(9, max);
        }

        TEST_METHOD(EmptyArray)
        {
            int a[] = { 5 };
            int max = 0;
            Assert::IsFalse(MaxOdd(a, 0, 0, max));
        }
    };
}
