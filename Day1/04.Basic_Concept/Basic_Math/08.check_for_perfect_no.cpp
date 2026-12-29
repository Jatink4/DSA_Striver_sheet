#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int temp=num;
    int sum=1;
    for(int i=2;i*i<=num;i++){
       if(num%i==0){ 
            if( i * i == num ){
                sum+=i;
            }else{
                sum=sum+i+(num/i);
            }
        }
    }
    if(num>1 && temp==sum){
        cout<<"perfect_no";
    }else{
        cout<<"not_a_perfect_no";
    }
    

    return 0;
}
