#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest811string
{
	TEST_CLASS(UnitTest811string)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{

#include <iostream>
#include <string>
            using namespace std;

            void CountString(const string & s, int cnt[5]) {
                char keys[5] = { 'B','A','S','I','C' };
                for (int i = 0; i < 5; i++) cnt[i] = 0;

                for (int k = 0; k < 5; k++) {
                    size_t pos = 0;
                    while ((pos = s.find(keys[k], pos)) != string::npos) {
                        cnt[k]++;
                        pos++;
                    }
                }
            }

            int main() {
                string s;
                cout << "Enter string: ";
                getline(cin, s);

                int cnt[5];
                CountString(s, cnt);

                cout << "B=" << cnt[0] << " A=" << cnt[1]
                    << " S=" << cnt[2] << " I=" << cnt[3]
                    << " C=" << cnt[4] << endl;

                return 0;
            }
		}
	};
}
