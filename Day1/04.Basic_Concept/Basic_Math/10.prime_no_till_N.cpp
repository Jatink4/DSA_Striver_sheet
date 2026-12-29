#include<iostream>
using namespace std;
bool prime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return false;
    }
    return true;
}

int main(){
    int num;
    cin>>num;

    for(int i=2;i<=num;i++){
        if(prime(i)){
            cout<<i;
            cout<<endl;
        }

    }
    return 0;
}
