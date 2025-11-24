#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest811char
{
	TEST_CLASS(UnitTest811char)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
            using namespace std;

            void CountC(const char* s, int cnt[5]) {
                char keys[5] = { 'B','A','S','I','C' };
                for (int i = 0; i < 5; i++) cnt[i] = 0;

                for (int k = 0; k < 5; k++) {
                    const char* p = s;
                    while ((p = strchr(p, keys[k])) != NULL) {
                        cnt[k]++;
                        p++;
                    }
                }
            }

            int main() {
                char s[300];
                cout << "Введіть рядок: ";
                cin.getline(s, 300);

                int cnt[5];
                CountC(s, cnt);

                cout << "B=" << cnt[0] << " A=" << cnt[1]
                    << " S=" << cnt[2] << " I=" << cnt[3]
                    << " C=" << cnt[4] << endl;

                return 0;
            }

		}
	};
}
