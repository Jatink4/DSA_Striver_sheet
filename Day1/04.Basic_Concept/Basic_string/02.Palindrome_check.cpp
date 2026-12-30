#include<iostream>
#include<string>
using namespace std;

void removespaces(string &line){
    string temp;
 for(int i=0;i<line.size();i++){
    if((line[i] >= 'a' && line[i] <= 'z') ||
            (line[i] >= 'A' && line[i] <= 'Z') ||
            (line[i] >= '0' && line[i] <= '9')) {
            temp.push_back(line[i]);
        }
    }
    line = temp;
}

void lowercas(string &line){
 for(int i=0;i<line.size();i++){
    if(line[i]>='A' && line[i]<='Z'){
        line[i]=line[i]+32;
    }
 }
}


int main(){
    string line;
    getline(cin,line);
    removespaces(line);
    lowercas(line);

    string temp=line;
    int end=line.size()-1;
    int start=0;

    while(start<end){
        swap(temp[start],temp[end]);
        start++;
        end--;
    }
    if(temp==line){
        cout<<"true";
    }else{
        cout<<"false";
    }


    return 0;
}
