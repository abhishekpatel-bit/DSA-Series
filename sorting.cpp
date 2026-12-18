#include <iostream>
using namespace std;

int main() {
    int arr[] = {3,6,2,1,8,7,4,5,3,1};
    int n = 10;

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] < arr[j+1]) { // Descending
                swap(arr[j], arr[j+1]);
            }
        }
    }

    for(int i = 0; i < n; i++)
    
        cout << arr[i] << " ";

    return 0;
} // Bubble Sort (Descending)

#include <iostream>
using namespace std;

int main() {
    int arr[] = {3,6,2,1,8,7,4,5,3,1};
    int n = 10;

    for(int i = 0; i < n-1; i++) {
        int maxIndex = i;

        for(int j = i+1; j < n; j++) {
            if(arr[j] > arr[maxIndex]) {
                maxIndex = j;
            }
        }

        swap(arr[i], arr[maxIndex]);
    }

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
} //Selection Sort (Descending)

#include <iostream>
using namespace std;

int main() {
    int arr[] = {3,6,2,1,8,7,4,5,3,1};
    int n = 10;

    for(int i = 1; i < n; i++) {
        int curr = arr[i];
        int prev = i - 1;

        while(prev >= 0 && arr[prev] < curr) { // Descending
            arr[prev + 1] = arr[prev];
            prev--;
        }

        arr[prev + 1] = curr;
    }

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
} //Insertion Sort (Descending)

#include <iostream>
using namespace std;

int main() {
    int arr[] = {3,6,2,1,8,7,4,5,3,1};
    int n = 10;

    int largest = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > largest)
            largest = arr[i];
    }

    int count[9] = {0};

    for(int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    for(int i = largest; i >= 0; i--) {
        while(count[i] > 0) {
            cout << i << " ";
            count[i]--;
        }
    }

    return 0;
}  //Counting Sort (Descending)

// practise ouestion 
#include <iostream>
using namespace std;

int main() {
    char ch[] = {'f', 'b', 'a', 'e', 'c', 'd'};
    int n = 6;

    for (int i = 1; i < n; i++) {
        char curr = ch[i];
        int prev = i - 1;

        while (prev >= 0 && ch[prev] < curr) {
            ch[prev + 1] = ch[prev];
            prev--;
        }

        ch[prev + 1] = curr;
    }

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << ch[i] << " ";
    }

    return 0;
}