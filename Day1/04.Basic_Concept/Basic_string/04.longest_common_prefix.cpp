#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    //lets take vector size=3;
    vector<string> arr(3);
    string ans="";
    for(int i=0;i<3;i++){
        cin>>arr[i];
    }

    for(int i=0;i<arr[0].size()-1;i++){
        for(int j=0;j<arr.size();j++){
            if(arr[j][i]!=arr[0][i]){
            cout<<ans;
            return 0;
            }
        }
        ans.push_back(arr[0][i]);
    }

    cout<<ans;

//time complexcity=n*m
    return 0;
}
