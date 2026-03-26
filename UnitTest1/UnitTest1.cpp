#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3B/Money.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3B/Pair.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			long bills[9] = { 0, 0, 0, 0, 0, 0, 0, 0, 10 }; 
			long coins[6] = { 1, 0, 0, 0, 0, 0 };          

			Money m;
			bool result = m.Init(bills, coins);

			Assert::IsTrue(result);

			Assert::AreEqual(10.0, m.getFirst());
			Assert::AreEqual(50.0, m.getSecond());

			std::string expectedStr = "10,50";
			Assert::AreEqual(expectedStr, (std::string)m);
			
			++m;
			Assert::AreEqual(51.0, m.getSecond());
			
			long bad_bills[9] = { -1, 0, 0, 0, 0, 0, 0, 0, 0 };
			long bad_coins[6] = { 0, 0, 0, 0, 0, 0 };
			Money m2;
			bool bad_result = m2.Init(bad_bills, bad_coins);

			Assert::IsFalse(bad_result); \
		}
	};
}
