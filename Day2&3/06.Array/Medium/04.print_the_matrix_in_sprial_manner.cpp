#include<bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& mat){
    vector<int> ans;
int top=0;
int bottom=mat.size()-1;
int left=0;
int right=mat[0].size()-1;
while(top<=bottom && left<=right){
    
    for(int col=left;col<=right;col++){
        ans.push_back(mat[top][col]);
    }
    top++;

    for(int row=top;row<=bottom;row++){
        ans.push_back(mat[row][right]);
    }
    right--;

    if(top<=bottom){
for(int col=right;col>=left;col--){
        ans.push_back(mat[bottom][col]);
    }
    bottom--;
    }
    
    if(left<=right){
        for(int row=bottom;row>=top;row--){
        ans.push_back(mat[row][left]);
    }
    left++;
    }
    
}

return ans;

}

void printVector(vector<int>& values) {
    cout << '[';
 
    for (int index = 0; index < values.size(); index++) {
        if (index > 0) {
            cout << ", ";
        }
 
        cout << values[index];
    }
 
    cout << "]\n";
}
 
int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20}
    };
 
    vector<int> result = spiralOrder(matrix);
    printVector(result);
    return 0;
}
