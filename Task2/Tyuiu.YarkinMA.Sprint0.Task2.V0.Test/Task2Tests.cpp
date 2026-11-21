#include "CppUnitTest.h"
#include "Task2Lib.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuYarkinMASprint0Task2V0Test
{
    TEST_CLASS(Task2LibTests)
    {
    public:
        TEST_METHOD(AddsPositiveIntegers)
        {
            Assert::AreEqual(5, Add(2, 3));
        }

        TEST_METHOD(AddsNegativeIntegers)
        {
            Assert::AreEqual(-5, Add(-2, -3));
        }

        TEST_METHOD(AddsZero)
        {
            Assert::AreEqual(7, Add(7, 0));
        }
    };
}
