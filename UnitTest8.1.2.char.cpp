#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest812char
{
	TEST_CLASS(UnitTest812char)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
            using namespace std;

            void ReplaceC(char* s) {
                char result[500] = "";
                int pos1 = 0;
                char* p;

                while ((p = strstr(s + pos1, "BASIC"))) {
                    int pos2 = p - s;
                    strncat(result, s + pos1, pos2 - pos1);
                    strcat(result, "Delphi");
                    pos1 = pos2 + 5;
                }

                strcat(result, s + pos1);
                strcpy(s, result);
            }

            int main() {
                char s[300];
                cout << "Enter string: ";
                cin.getline(s, 300);

                ReplaceC(s);
                cout << s;

                return 0;
            }
		}
	};
}
