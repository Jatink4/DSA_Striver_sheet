#include<iostream>
#include<string>
using namespace std;

int main(){
    string original;
    string goal;
    cin>>original;
    cin>>goal;

    if(original.size()!=goal.size()){
        cout<<"not possible";
        return 0;
    }

    string concat=original+original;
    int i=0;
    int j=0;
    int n=goal.size();
    int m=concat.size();

    while(j<m){
        if(concat[j]==goal[i]){
            i++;
            j++;
            if(i==n){
                cout<<"possible";
                return 0 ;
            }
        }else{
            if(i!=0){
                j=j-i+1;
                i=0;
            }else{
                j++;
            }
        }
    }

    cout<<"not possible";



    return 0;
}
