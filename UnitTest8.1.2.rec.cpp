#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest812rec
{
	TEST_CLASS(UnitTest812rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <cstring>
            using namespace std;

            void ReplaceRecursive(const char* s, char* out) {
                if (*s == '\0') {
                    *out = '\0';
                    return;
                }

                if (strncmp(s, "BASIC", 5) == 0) {
                    strcpy(out, "Delphi");
                    ReplaceRecursive(s + 5, out + 6);
                }
                else {
                    *out = *s;
                    ReplaceRecursive(s + 1, out + 1);
                }
            }

            int main() {
                char s[300];
                cout << "Enter string: ";
                cin.getline(s, 300);

                char out[500];
                ReplaceRecursive(s, out);

                cout << out;
                return 0;
            }

		}
	};
}
