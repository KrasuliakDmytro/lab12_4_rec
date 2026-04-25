#include "pch.h"
#include "CppUnitTest.h"
#include "../lr12_4_rec/lr12_4_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		int countValueRec(Node* current, Node* start, int value, bool firstCall = true)
		{
			if (!current) return 0;

			int count = 0;

			if (current->data == value)
				count = 1;

			if (current->next == start && !firstCall)
				return count;

			return count + countValueRec(current->next, start, value, false);
		}

		TEST_METHOD(Test_Insert_RecursiveCount)
		{
			Node* list = createList();

			// перевірка початкових 2
			int before = countValueRec(list, list, 2);
			Assert::AreEqual(2, before);

			// вставка
			insertRec(list, list, 2, 99, list);

			// перевірка 99 після вставки
			int after = countValueRec(list, list, 99);
			Assert::AreEqual(2, after);

			Assert::IsNotNull(list);
		}
	};
}
