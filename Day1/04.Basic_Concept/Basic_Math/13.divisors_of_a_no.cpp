#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
cout<<1<<endl;
for(int i=2;i*i<=num;i++){

    if(num%i==0 && i*i !=num){
        cout<<i<<endl<<num/i<<endl;
    }else if(num%i==0 && i*i ==num){
        cout<<i<<endl;
    }

}
cout<<num;


    return 0;
}
