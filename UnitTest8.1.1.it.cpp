#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest811it
{
	TEST_CLASS(UnitTest811it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
            using namespace std;

            void CountIterative(const char* s, int cnt[5]) {
                char keys[5] = { 'B','A','S','I','C' };
                for (int i = 0; i < 5; i++) cnt[i] = 0;

                for (int i = 0; s[i] != '\0'; i++)
                    for (int j = 0; j < 5; j++)
                        if (s[i] == keys[j])
                            cnt[j]++;
            }

            int main() {
                char s[300];
                cout << "Enter string: ";
                cin.getline(s, 300);

                int cnt[5];
                CountIterative(s, cnt);

                cout << "B=" << cnt[0] << " A=" << cnt[1]
                    << " S=" << cnt[2] << " I=" << cnt[3]
                    << " C=" << cnt[4] << endl;

                return 0;
            }
		}
	};
}
