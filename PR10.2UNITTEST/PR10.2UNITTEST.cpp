#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <string>
#include "E:\Документи\навчання\Pr10.x\PR10.2\PR10.2REL\PR10.2\PR10.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

size_t CountWordsInFile(ifstream& fin);

namespace UnitTestVariant9
{
    TEST_CLASS(UnitTestVariant9)
    {
    public:

        TEST_METHOD(TestCountWordsInFile)
        {
            const string filename = "test_words.txt";

            ofstream fout(filename);
            fout << "anna test abba hello level";
            fout.close();

            ifstream fin(filename);
            size_t result = CountWordsInFile(fin);
            fin.close();

            size_t expected = 4;

            Assert::AreEqual(expected, result);
        }
    };
}