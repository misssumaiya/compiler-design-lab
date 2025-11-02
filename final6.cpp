#include<bits/stdc++.h>
using namespace std;

bool isCharvar(string word){
    regex pattern("ch_[a-zA-Z0-9][a-zA-Z0-9]*");
    return regex_match(word,pattern);
}

bool isBinaryVar(string word){
    regex pattern("bn_[a-zA-Z0-9][a-zA-Z0-9]*");
    return regex_match(word,pattern);
}

bool isBinaryNum(string word){
    regex pattern("0[01][01]*");
    return regex_match(word,pattern);
}


int main(){
    freopen("in6.txt","r",stdin);
    string word;
    while(getline(cin,word)){
        if(isCharvar(word)){
            cout<<word<<" -> character variable"<<endl;
        }
        else if(isBinaryVar(word)){
            cout<<word<<" -> Binary Variable "<<endl;
        }
        else if(isBinaryNum(word)){
            cout<<word<<" -> Binary Number "<<endl;
        }
        else {
            cout<<word<<" -> Invalid or undefined "<<endl;
        }
    }
}