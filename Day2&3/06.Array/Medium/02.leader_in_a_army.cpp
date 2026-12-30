#include<bits\stdc++.h>
using namespace std;

vector<int> leader(vector<int>& arr){
    int n=arr.size();
    int leader=arr[n-1];
    vector<int> ans;
    ans.push_back(leader);
    for(int i=n-2;i>0;i--){
        if(arr[i]>arr[i+1] && arr[i]>leader){
            leader=arr[i];
            ans.push_back(leader);
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){

    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    arr=leader(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<"  ";
    }

    return 0;
}
