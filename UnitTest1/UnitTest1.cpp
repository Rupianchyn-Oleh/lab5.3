#include "pch.h"
#include "CppUnitTest.h"
#include "../PR53/PR53.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestProject
{
    TEST_CLASS(UnitTestProject)
    {
    public:

        TEST_METHOD(Test_j_case_ge_1)
        {
            double x = 2.0;

            double expected =
                (sin(x) + 1.0) /
                (cos(x) * cos(x) + exp(x));

            double result = j(x);

            Assert::AreEqual(expected, result, 1e-9);
        }

        TEST_METHOD(Test_j_case_less_1)
        {
            double x = 0.5;

            double expected = 1.0;   
            double a = 1.0;         

            int m = 1;
            while (true)
            {
                double prev = a;
                a *= (4.0 * x * x) / ((2.0 * m) * (2.0 * m - 1));

                if (fabs(a) < 1e-9)
                    break;

                expected += a;
                m++;
            }

            expected /= cos(2 * x);

            double result = j(x);

            Assert::AreEqual(expected, result, 1e-9);
        }

        TEST_METHOD(Test_j_at_1)
        {
            double x = 1.0;

            double expected =
                (sin(1.0) + 1.0) /
                (cos(1.0) * cos(1.0) + exp(1.0));

            double result = j(1.0);

            Assert::AreEqual(expected, result, 1e-9);
        }
    };
}
