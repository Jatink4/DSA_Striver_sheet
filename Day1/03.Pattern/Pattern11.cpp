#include<iostream>
using namespace std;

int main(){
    int n=4;
    
    for(int i=1;i<=n;i++){
        int count=i%2;
        for(int j=i;j>0;j--){
            cout<<count;
            count=count^1;
        }
        cout<<endl;
    }

    return 0;
}
