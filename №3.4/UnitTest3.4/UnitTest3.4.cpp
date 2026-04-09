#include "pch.h"
#include "CppUnitTest.h"
#include "../№3.4 ООП/DecString.h"
#include "../№3.4 ООП/SymString.cpp"
#include "../№3.4 ООП/DecString.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(StringHierarchyTests)
    {
    public:

        // 1. Тест базового класу SymString (віднімання підрядка)
        TEST_METHOD(TestSymStringSubtraction)
        {
            SymString s1("ID1", "Hello World");
            SymString s2("ID2", "World");
            SymString res = s1 - s2; // Має видалити "World"

            Assert::AreEqual(std::string("Hello "), res.getValue());
        }

        // 2. Тест DecString: перевірка на цифри при створенні
        TEST_METHOD(TestDecStringValidation)
        {
            DecString d1("D1", "12345");
            DecString d2("D2", "abc"); // Не цифри -> має стати "0"

            Assert::AreEqual(std::string("12345"), d1.getValue());
            Assert::AreEqual(std::string("0"), d2.getValue());
        }

        // 3. Тест DecString: арифметичне віднімання
        TEST_METHOD(TestDecStringSubtraction)
        {
            DecString d1("D1", "100");
            DecString d2("D2", "40");
            DecString res = d1 - d2; // 100 - 40 = 60

            Assert::AreEqual(std::string("60"), res.getValue());
        }

        // 4. Тест DecString: віднімання до нуля (тільки додатні)
        TEST_METHOD(TestDecStringNegativeResult)
        {
            DecString d1("D1", "10");
            DecString d2("D2", "50");
            DecString res = d1 - d2; // 10 - 50 = -40 -> має стати "0"

            Assert::AreEqual(std::string("0"), res.getValue());
        }

        // 5. Тест ідентифікаторів
        TEST_METHOD(TestObjectIDs)
        {
            SymString s("MyID", "test");
            Assert::AreEqual(std::string("MyID"), s.getId());
        }
    };
}