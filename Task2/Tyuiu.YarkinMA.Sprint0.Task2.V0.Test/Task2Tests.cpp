#include "CppUnitTest.h"
#include "Task2Lib.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuYarkinMASprint0Task2V0Test
{
    TEST_CLASS(GreetingTests)
    {
    public:
        TEST_METHOD(ReturnsHelloWorld)
        {
            Assert::IsTrue(GetGreeting() == "Hello, World!");
        }
    };
}
