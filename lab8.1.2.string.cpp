#include <iostream>
#include <string>
using namespace std;

void ReplaceString(string& s) {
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