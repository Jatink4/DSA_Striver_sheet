#include<bits/stdc++.h>
using namespace std;

int find_missing_no(vector<int>& arr){
    int n=arr.size();
    int expectedsum=(n*(n+1))/2;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return expectedsum-sum;


}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k=find_missing_no(arr);
cout<<k;


    return 0;
}

///you can use xor opertaion also
