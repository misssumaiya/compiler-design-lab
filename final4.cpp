#include<bits/stdc++.h>
using namespace std;

bool isInteger(string word){
    regex pattern("([i-nI-N][a-zA-Z0-9]*)");
    return regex_match(word,pattern);
}

bool isShortInteger(string word){
    regex pattern("([1-9][0-9]{0,3})");
    return regex_match(word,pattern);
}

bool isLongInteger(string word){
    regex pattern("([1-9][0-9]{5,})");
    return regex_match(word,pattern);
}

bool isConstatntInt(string word){
    regex pattern("^(1+|2+|3+|4+|5+|6+|7+|8+|9+)$");
    return regex_match(word,pattern);
}

bool isKeyword(string word){
    regex pattern("^(1|12|123|1234|12345|123456|1234567|12345678|123456789)$");
    return regex_match(word,pattern);
}

int main(){

    freopen("in4.txt","r",stdin);
    string word;
    while(getline(cin,word)){
        if(isInteger(word)){
            cout<<word<<" -> Integer Variable "<<endl;
        }
        else if(isShortInteger(word)){
            cout<<word<<" -> short integer variable "<<endl;
        }
        else if(isLongInteger(word)){
            cout<<word<<" -> long integer "<<endl;
        }
        else if(isConstatntInt(word)){
            cout<<word<<" ->constatnt integer "<<endl;
        }
        else if(isKeyword(word)){
            cout<<word<<" -> keyword "<<endl;
        }
        else{
            cout<<word<<" -> invalid or undefined "<<endl;
        }
    }
}