#include<bits/stdc++.h>
using namespace std;


int main(){
    vector<int> arr={1, 3, 5, 7, 9, 11};
    int key=7;
    int low=0;
    int high=arr.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==key){
            cout<<"Element found at index "<<mid<<endl;
            return 0;
        }
        else if(arr[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    cout<<"Element not found"<<endl;
    return 0;
}
