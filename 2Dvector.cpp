#include<iostream>
#include<vector>
using namespace std;

int main () {
    vector <vector<int>>matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    for(int i=0; i<matrix.size(); i++) { //row
        for(int j=0; j<matrix[i].size(); j++){ // column
            cout<< matrix[i][j] << " ";
     
        }
        
        cout <<endl;
    }
    return 0;
}