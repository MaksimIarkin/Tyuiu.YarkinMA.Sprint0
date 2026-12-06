#include "CppUnitTest.h"
#include "Task5Lib.h"

#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuYarkinMASprint0Task5V3Test
{
    TEST_CLASS(PurchaseTests)
    {
    public:
        TEST_METHOD(CalculatesTotalPurchaseCost)
        {
            const double actual = CalculatePurchaseTotal(5.45, 2.5, 3.0);
            Assert::IsTrue(std::abs(actual - 10.95) < 0.000001);
        }
    };
}
