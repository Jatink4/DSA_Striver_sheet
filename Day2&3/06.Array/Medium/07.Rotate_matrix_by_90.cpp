#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> genrate(vector<vector<int>> &mat){
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<=i;j++){
            swap(mat[i][j],mat[j][i]);
        }
    }
    for(int i=0;i<mat.size();i++){
        reverse(mat[i].begin(),mat[i].end());
    }

    return mat;
}

int main(){
    vector<vector<int>> mat={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };
    genrate(mat);
    cout<<"[";
    for(int i=0;i<mat.size();i++){
        cout<<"[";
        for(int j=0;j<mat[0].size();j++){
            cout<<mat[i][j]<<",";
        }
        cout<<"]";
    }
    cout<<"]";




    return 0;
}
