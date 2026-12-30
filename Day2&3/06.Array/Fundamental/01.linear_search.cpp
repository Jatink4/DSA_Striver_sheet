#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int target;
    cin>>target;

    for(int i=0;i<n;i++){
        if(arr[i]==target){
            cout<<"found at pos:"<<i+1<<endl;
            return 0;
        }
    }
    cout<<"not found in array";



    return 0;
}
