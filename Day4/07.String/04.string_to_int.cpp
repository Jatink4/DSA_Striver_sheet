#include<bits/stdc++.h>
using namespace std;

int main(){
    string str="   -4193 with words";
    long long num=0;
    char sign='+';
    for(int i=0;i<str.size();i++){
        if(str[i]==' '){
            continue;
        }else if(str[i]=='-'){
            sign=str[i];
        }else if(str[i]>='0' && str[i]<='9'){
            num=num*10+(str[i]-'0');
        }
    }
    if(sign=='-'){
        num=-num;
    }
    if (num >= INT_MAX)
    {
        return INT_MAX;
    }
    if (num <= INT_MIN)
    {
        return INT_MIN;
    }

    cout<<num;





    return 0;
}
