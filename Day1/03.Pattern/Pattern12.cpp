#include<iostream>
using namespace std;

int main(){
 int n=4;
 for(int i=1;i<=n;i++){
    int count=1;
    for(int j=i;j>0;j--){
        cout<<count;
        count++;
    }
    for(int j=2*n-2*i;j>=0;j--){
        cout<<" ";
    }
    for(int j=i;j>0;j--){
        count--;
        cout<<count;
        
    }
    cout<<endl;
 }
 return 0;
}
