#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_09_1B/lab_09_1B.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            Student* students = new Student[3];

            
            students[0].prizv = "Shevchenko";
            students[0].spec = KN;
            students[0].phys = 5;
            students[0].math = 5;
            students[0].program = 5;

            
            students[1].prizv = "Petrenko";
            students[1].spec = IM;
            students[1].phys = 4;
            students[1].math = 5;
            students[1].nummethtod = 4;

            
            students[2].prizv = "Sidorenko";
            students[2].spec = ME;
            students[2].phys = 5;
            students[2].math = 4;
            students[2].pedagogy = 3;

            
            Assert::AreEqual(students[0].program, (unsigned)5);
            Assert::AreEqual(students[1].nummethtod, (unsigned)4);
            Assert::AreEqual(students[2].pedagogy, (unsigned)3);

            
            Assert::AreEqual(students[0].math, (unsigned)5);
            Assert::AreEqual(students[0].phys, (unsigned)5);

            delete[] students;
        }
    };
}

		

