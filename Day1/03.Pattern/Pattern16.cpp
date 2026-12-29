#include<iostream>
using namespace std;

int main(){
    int n=4;
    char count='A';
    for(int i=1;i<=n;i++){
        
        for(int j=i;j>0;j--){
            cout<<count;
        }
        cout<<endl;
        count++;
    }
    return 0;
}
