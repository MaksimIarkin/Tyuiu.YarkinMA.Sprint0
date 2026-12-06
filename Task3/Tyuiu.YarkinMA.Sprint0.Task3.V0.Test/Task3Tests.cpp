#include "CppUnitTest.h"
#include "Task3Lib.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TyuiuYarkinMASprint0Task3V0Test
{
    TEST_CLASS(GreetingTests)
    {
    public:
        TEST_METHOD(UsesNameAndAgeInGreeting)
        {
            const std::string expected = "Hello, World!\nName: Test User\nAge: 20";
            Assert::IsTrue(BuildUserGreeting("Test User", 20) == expected);
        }
    };
}
