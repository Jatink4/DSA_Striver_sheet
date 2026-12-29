#include<iostream>
using namespace std;

int main(){
    int n=4;

    for(int i=1;i<=n;i++){
        char count='A';
        for(int j=i;j>0;j--){
            cout<<count;
            count++;
        }
        cout<<endl;
    }
}
