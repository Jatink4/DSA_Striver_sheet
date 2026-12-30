#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int count=0;
    int temp=0;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            temp++;
            count=max(count,temp);
        }else {
            temp=0;
        }
        
    }
    cout<<count;


    return 0;
}
