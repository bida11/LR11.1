#include "pch.h"
#include "CppUnitTest.h"
#include <cstdio>

#define UNIT_TEST
#include "C:\\Users\\sasab\\source\\repos\\LR11.1\\LR11.1\\LR11.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(FileTests)
    {
    public:
        TEST_METHOD(CheckFileFunctions)
        {
            const char* path = "test.txt";
            FILE* f = nullptr;

            std::remove(path);
            Assert::AreEqual(0, fopen_s(&f, path, "w"));
            Assert::IsNotNull(f);
            std::fputs("no", f);
            std::fclose(f);
            Assert::AreEqual(1, findPair(path));

            std::remove(path);
            Assert::AreEqual(0, fopen_s(&f, path, "w"));
            Assert::IsNotNull(f);
            std::fputs("on", f);
            std::fclose(f);
            Assert::AreEqual(1, findPair(path));

            std::remove(path);
            Assert::AreEqual(0, fopen_s(&f, path, "w"));
            Assert::IsNotNull(f);
            std::fputs("n o\nn\no", f);
            std::fclose(f);
            Assert::AreEqual(0, findPair(path));

            std::remove(path);
            Assert::AreEqual(-1, findPair(path));
        }
    };
}