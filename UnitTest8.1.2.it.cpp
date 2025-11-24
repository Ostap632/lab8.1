#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest812it
{
	TEST_CLASS(UnitTest812it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <cstring>
            using namespace std;

            void ReplaceIterative(char* s) {
                char result[500] = "";
                int pos = 0;

                while (s[pos] != '\0') {
                    if (strncmp(s + pos, "BASIC", 5) == 0) {
                        strcat(result, "Delphi");
                        pos += 5;
                    }
                    else {
                        int len = strlen(result);
                        result[len] = s[pos];
                        result[len + 1] = '\0';
                        pos++;
                    }
                }

                strcpy(s, result);
            }

            int main() {
                char s[300];
                cout << "Enter string: ";
                cin.getline(s, 300);

                ReplaceIterative(s);

                cout << s;
                return 0;
            }
		}
	};
}
