#include<iostream>
#include<string>
using namespace std;

int main(){
    string name;
    getline(cin,name);

   // removespace(name); you can write when need

    int lastpos=name.size()-1;
    while(lastpos>=0){
        if((name[lastpos]-'0')%2!=0){
            break;
        }
        lastpos--;
    }
    int firstpos=0;
    while(firstpos<name.size()){
        if((name[firstpos]!='0')){
            break;
        }
        firstpos++;
    }

    name=name.substr(firstpos,lastpos-firstpos+1);
    cout<<name;



    return 0;
}
