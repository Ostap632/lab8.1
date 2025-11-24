#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest812string
{
	TEST_CLASS(UnitTest812string)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <string>
            using namespace std;

            void ReplaceString(string & s) {
                size_t pos = 0;

                while ((pos = s.find("BASIC", pos)) != string::npos) {
                    s.replace(pos, 5, "Delphi");
                    pos += 6;
                }
            }

            int main() {
                string s;
                cout << "Enter string: ";
                getline(cin, s);

                ReplaceString(s);

                cout << s;
                return 0;
            }
		}
	};
}
