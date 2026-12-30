#include<bits/stdc++.h>
using namespace std;

void moveZeros(vector<int>& arr){
    int n=arr.size();
    int insert=0;

    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            arr[insert]=arr[i];
            insert++;
        }
    }
    
    while(insert<n){
        arr[insert]=0;
        insert++;
    }

}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    moveZeros(arr);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }

    return 0;
}
