#include "pch.h"
#include "CppUnitTest.h"
#include "../pr5.2/pr5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int n = 0;
			double s = 0;
			double x = .1;
			double xk = 1;
			double dx = .25;
			double eps = .0001;

			while (x <= xk) {

				s = S(x, eps, n, s);

				Assert::IsTrue(n == 2 || n == 3 || n == 5 || n==13);

				x += dx;
			}
		}
	};
}
