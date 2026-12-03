#include <iostream>
using namespace std;

int main() { // output array
    int arr[5];
    int n = sizeof (arr) / sizeof (int); // n means length

    
    for(int i=0; i<n; i++) { //input arr
        cin>> arr[i] ;
    }
    
    for(int i=0; i<n; i++) {
        cout<< arr[i] << " ";
    }
    cout<<endl;

    return 0;
}