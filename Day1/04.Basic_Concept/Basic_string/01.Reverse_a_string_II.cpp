#include<iostream>
#include<string>
using namespace std;

int main(){
    string name;
    getline(cin,name);
    int size=name.size();
    int start=0;
    int end=size-1;
    while(start<end){
        swap(name[start],name[end]);
        start++;
        end--;
    }
    cout<<name;

    return 0;
}
