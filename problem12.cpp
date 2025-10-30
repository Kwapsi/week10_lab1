#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (a[0] == a[1]) {

        for (int i = 2; i < n; i++) {
            if (a[i] != a[0]) {
                cout << i + 1 << endl;
                return 0;
            }
        }
    } else if (a[0] == a[2]) {
        cout << 2 << endl;
        return 0;
    } else {
        cout << 1 << endl;
        return 0;
    }

    return 0;
}