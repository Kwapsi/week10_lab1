#include <iostream>
using namespace std;

double average(int arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum / n;
}

int main() {
    int n;
    cout<<"Enter the size of the array: "<<endl;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout<<"Enter number: "<<i+1<<endl;
        cin >> arr[i];
    }

    cout << average(arr, n);
    return 0;
}
