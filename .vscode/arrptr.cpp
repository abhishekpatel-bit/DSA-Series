#include <iostream>
using namespace std;

void change(int arr[]) {
    arr[0] = 100;
}

int main() {
    int arr[] = {1, 2, 3};

    change(arr);

    cout << arr[0];  // Output: 100
    return 0;
}