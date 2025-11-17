#include "CppUnitTest.h"
#include "../Project1/var.h"
#include "../Project1/sum.h"
#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;
using namespace nsSum;

namespace UnitTestExpSeries
{
    TEST_CLASS(UnitTestExpSeries)
    {
    public:

        TEST_METHOD(TestExpSeriesX0)
        {
            x = 0;
            eps = 1e-6;
            sum();

            Assert::AreEqual(1.0, s, 1e-6);
        }

        TEST_METHOD(TestExpSeriesX1)
        {
            x = 1;
            eps = 1e-6;
            sum();

            Assert::AreEqual(std::exp(-1.0), s, 1e-6);
        }

    }; // κ³νεφό TEST_CLASS
} // κ³νεφό namespace
