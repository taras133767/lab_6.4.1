#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.4.1/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest4Iter
{
    TEST_CLASS(UnitTest4Iter)
    {
    public:

        TEST_METHOD(TestSumNegative)
        {
            double a[7] = { 3.5, -2.0, 4.0, -1.5, 8.0, -6.0, 2.0 };
            Assert::AreEqual(-9.5, SumNegative(a, 7), 1e-12);
        }

        TEST_METHOD(TestSumNegative_NoNegatives)
        {
            double a[3] = { 1.0, 2.0, 3.0 };
            Assert::AreEqual(0.0, SumNegative(a, 3), 1e-12);
        }

        TEST_METHOD(TestMaxIndex)
        {
            double b[7] = { 1.0, 9.0, 2.0, -3.0, 0.5, -8.0, 4.0 };
            Assert::AreEqual(1, MaxIndex(b, 7));
        }

        TEST_METHOD(TestMinIndex)
        {
            double b[7] = { 1.0, 9.0, 2.0, -3.0, 0.5, -8.0, 4.0 };
            Assert::AreEqual(5, MinIndex(b, 7));
        }

        TEST_METHOD(TestProduct_BetweenMaxAndMin)
        {
            double b[7] = { 1.0, 9.0, 2.0, -3.0, 0.5, -8.0, 4.0 };
            // між максимумом (індекс 1) і мінімумом (індекс 5): 2 * (-3) * 0.5 = -3
            Assert::AreEqual(-3.0, Product(b, 2, 4), 1e-12);
        }

        TEST_METHOD(TestProduct_Empty)
        {
            double b[2] = { 1.0, 2.0 };
            // порожній проміжок - добуток дорівнює 1
            Assert::AreEqual(1.0, Product(b, 1, 0), 1e-12);
        }

        TEST_METHOD(TestSortEven_EvenPositions)
        {
            double c[9] = { 5, 1, 3, 2, 4, 9, 2, 7, 1 };
            SortEven(c, 9);
            // елементи з парними індексами (5, 3, 4, 2, 1) мають стати 1, 2, 3, 4, 5
            Assert::AreEqual(1.0, c[0], 1e-12);
            Assert::AreEqual(2.0, c[2], 1e-12);
            Assert::AreEqual(3.0, c[4], 1e-12);
            Assert::AreEqual(4.0, c[6], 1e-12);
            Assert::AreEqual(5.0, c[8], 1e-12);
        }

        TEST_METHOD(TestSortEven_OddUnchanged)
        {
            double c[9] = { 5, 1, 3, 2, 4, 9, 2, 7, 1 };
            SortEven(c, 9);
            // елементи з непарними індексами залишилися на місцях
            Assert::AreEqual(1.0, c[1], 1e-12);
            Assert::AreEqual(2.0, c[3], 1e-12);
            Assert::AreEqual(9.0, c[5], 1e-12);
            Assert::AreEqual(7.0, c[7], 1e-12);
        }
    };
}
