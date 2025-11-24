#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest811rec
{
	TEST_CLASS(UnitTest811rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
            using namespace std;

            void CountRecursive(const char* s, int pos, int cnt[5]) {
                if (s[pos] == '\0') return;

                char keys[5] = { 'B','A','S','I','C' };
                for (int j = 0; j < 5; j++)
                    if (s[pos] == keys[j])
                        cnt[j]++;

                CountRecursive(s, pos + 1, cnt);
            }

            int main() {
                char s[300];
                cout << "Enter string: ";
                cin.getline(s, 300);

                int cnt[5] = { 0 };
                CountRecursive(s, 0, cnt);

                cout << "B=" << cnt[0] << " A=" << cnt[1]
                    << " S=" << cnt[2] << " I=" << cnt[3]
                    << " C=" << cnt[4] << endl;

                return 0;
            }
		}
	};
}
