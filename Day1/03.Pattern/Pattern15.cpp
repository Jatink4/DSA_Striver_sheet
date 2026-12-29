#include<iostream>
using namespace std;

int main(){
    int n=4;

    for(int i=1;i<=n;i++){
        char count='A';
        for(int j=n-i+1;j>0;j--){

            cout<<count;
            count++;
        }
        cout<<endl;
    }
    return 0;
}
