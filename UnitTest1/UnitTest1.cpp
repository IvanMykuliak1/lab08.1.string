#include "pch.h"
#include "CppUnitTest.h"
#include "../PR08.1.string/PR08.1.string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			std::string string = "mon.tue.wed.thu.fri.sat.sun.";
			int isContains = findFourthDotFromEnd(string);
			std::string changed_string = replaceDots(string);
			std::string expected_string = "mon**tue**wed**thu**fri**sat**sun**";

			Assert::AreEqual(changed_string == expected_string, true);
		}
	};
}
