#include <iostream>
using namespace std;

int main() {
    int counts[6] = {0};
    const int NUM_ROLLS = 10000;

    for (int i = 0; i < NUM_ROLLS; i++) {
        int roll = (i * 37 + 13) % 6 + 1;
        counts[roll - 1]++;
    }

    for (int i = 0; i < 6; i++) {
        cout << "Value " << (i + 1) << ": " << counts[i] << " times" << endl;
    }

    return 0;
}
