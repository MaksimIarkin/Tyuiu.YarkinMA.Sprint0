#include "CppUnitTest.h"
#include "Task6Lib.h"

#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuYarkinMASprint0Task6V3Test
{
    TEST_CLASS(ExpressionTests)
    {
    public:
        TEST_METHOD(CalculatesVariantThreeExpression)
        {
            const double actual = CalculateExpression(6.0, 3.0);
            Assert::IsTrue(std::abs(actual - 11.0) < 0.000001);
        }
    };
}
