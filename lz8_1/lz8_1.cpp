#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string base = "combinatorics";

    string w1 = "comic";
    string w2 = "ration";
    string w3 = "bits";

    cout << "Слово 1: " << w1 << ", довжина = " << w1.length() << endl;
    cout << "Слово 2: " << w2 << ", довжина = " << w2.length() << endl;
    cout << "Слово 3: " << w3 << ", довжина = " << w3.length() << endl;

    return 0;
}
