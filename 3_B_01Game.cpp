// https://codeforces.com/problemset/problem/1373/B

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int ceros = 0, unos = 0;

        for (char c : s) {
            if (c == '0')
                ceros++;
            else
                unos++;
        }

        int movimientos = min(ceros, unos);

        if (movimientos % 2 == 1)
            cout << "DA\n";
        else
            cout << "NET\n";
    }

    return 0;
}