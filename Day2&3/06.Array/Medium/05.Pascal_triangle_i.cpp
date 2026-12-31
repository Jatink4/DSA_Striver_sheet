#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> genrate(int num){

    vector<vector<int>> triangle;

    for(int row=0;row<num;row++){
        vector<int> currentrow(row+1,1);
        for(int col=1;col<row;col++){
            int val=triangle[row-1][col-1]+triangle[row-1][col];
            currentrow[col]=val;

        }
        triangle.push_back(currentrow);
    }

    return triangle;
}

void printTriangle(const vector<vector<int>>& triangle) {
    cout << "[";
 
    int rowCount = triangle.size();
 
    // Print each row in order.
    for (int row = 0; row < rowCount; row++) {
        cout << "[";
 
        int colCount = triangle[row].size();
 
        // Print every value in the current row.
        for (int col = 0; col < colCount; col++) {
            cout << triangle[row][col];
 
            // Add a separator between values in the same row.
            if (col + 1 < colCount) {
                cout << ", ";
            }
        }
 
        cout << "]";
 
        // Add a separator between completed rows.
        if (row + 1 < rowCount) {
            cout << ", ";
        }
    }
 
    cout << "]\n";
}


int main(){
    int n;
    cin>>n;

    vector<vector<int>> answer=genrate(n);
    printTriangle(answer);

    return 0;
}
