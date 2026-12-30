#include<bits/stdc++.h>
using namespace std;

int majority_element(vector<int>& arr){

    int n=arr.size();
    int threshold=n/2;
    int count=0;
    unordered_map<int,int> freq;
     for(int i=0;i<n;i++){
        freq[arr[i]]++;
        if(freq[arr[i]]>threshold){
            return arr[i];

        }
     }

return -1;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k=majority_element(arr);
    cout<<k;


    return 0;
}
