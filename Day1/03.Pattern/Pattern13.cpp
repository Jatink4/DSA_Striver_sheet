#include<iostream>
using namespace std;

int main(){
    int n=4;
    int count=1;
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j--){
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
}
