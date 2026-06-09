#include "pch.h"
#include "CppUnitTest.h"
#include <map>
#include <string>
#include "../lab 10.1/lab 10.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestEmptyString)
		{
			std::string testInput = "";
			std::map<char, int> expected = { {'B', 0}, {'A', 0}, {'S', 0}, {'I', 0}, {'C', 0} };

			std::map<char, int> actual = countBasicCharacters(testInput);

			Assert::AreEqual(expected['B'], actual['B']);
			Assert::AreEqual(expected['A'], actual['A']);
			Assert::AreEqual(expected['S'], actual['S']);
			Assert::AreEqual(expected['I'], actual['I']);
			Assert::AreEqual(expected['C'], actual['C']);
		}

		TEST_METHOD(TestDirectMatch)
		{
			std::string testInput = "BASIC";
			std::map<char, int> actual = countBasicCharacters(testInput);

			Assert::AreEqual(1, actual['B']);
			Assert::AreEqual(1, actual['A']);
			Assert::AreEqual(1, actual['S']);
			Assert::AreEqual(1, actual['I']);
			Assert::AreEqual(1, actual['C']);
		}

		TEST_METHOD(TestMixedText)
		{
			std::string testInput = "BBBAAA SSS III CCC XYZ123";
			std::map<char, int> actual = countBasicCharacters(testInput);

			Assert::AreEqual(3, actual['B']);
			Assert::AreEqual(3, actual['A']);
			Assert::AreEqual(3, actual['S']);
			Assert::AreEqual(3, actual['I']);
			Assert::AreEqual(3, actual['C']);
		}

		TEST_METHOD(TestCaseSensitivity)
		{
			std::string testInput = "basic BASIC";
			std::map<char, int> actual = countBasicCharacters(testInput);

			Assert::AreEqual(1, actual['B']);
			Assert::AreEqual(1, actual['A']);
			Assert::AreEqual(1, actual['S']);
			Assert::AreEqual(1, actual['I']);
			Assert::AreEqual(1, actual['C']);
		}

		TEST_METHOD(TestNoMatchingCharacters)
		{
			std::string testInput = "Hello World! 12345";
			std::map<char, int> actual = countBasicCharacters(testInput);

			Assert::AreEqual(0, actual['B']);
			Assert::AreEqual(0, actual['A']);
			Assert::AreEqual(0, actual['S']);
			Assert::AreEqual(0, actual['I']);
			Assert::AreEqual(0, actual['C']);
		}
	};
}