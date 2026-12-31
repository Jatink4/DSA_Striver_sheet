#include <bits/stdc++.h>
using namespace std;

void setZeroes(vector<vector<int>> & mat){
    vector<int> rowmat(mat.size(),1);
    vector<int> colmat(mat[0].size(),1);

    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[0].size();j++){
            if(mat[i][j]==0){
                rowmat[i]=0;
                colmat[j]=0;
            }
        }
    }
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[0].size();j++){
            if(rowmat[i]==0 || colmat[j]==0){
                mat[i][j]=0;
            }
        }
    }   
}


void printMatrix(const vector<vector<int>>& matrix) {
    
    for (const vector<int>& row : matrix) {
        for (int value : row) {
            cout << value << " ";
        }
        cout << "\n";
    }
}


int main() {
    vector<vector<int>> matrix = {
        {1, 2, 0, 4},
        {5, 6, 7, 8},
        {9, 0, 11, 12},
        {13, 14, 15, 16}
    };

    
    setZeroes(matrix);
    printMatrix(matrix);

    return 0;
}
