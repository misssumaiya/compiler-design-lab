#include<bits/stdc++.h>
using namespace std;

bool isFloatVariable(string word){
    regex pattern("([a-hA-Ho-zO-Z][a-zA-Z0-9]*)");
    return regex_match(word,pattern);
}

bool isFloatNumber(string word){
    regex pattern("(0\\.[0-9]{2})|([1-9][0-9]*\\.[0-9]{2})");
    return regex_match(word,pattern);
}

bool isDoubleNumber(string word){
    regex pattern("(0\\.[0-9]{3,})|([1-9][0-9]*\\.[0-9]{3,})");
    return regex_match(word,pattern);
}

int main(){
    freopen("in5.txt","r",stdin);
    string word;
    while(getline(cin,word)){

        word.erase(remove_if(word.begin(),word.end(),::isspace),word.end());
        if(word.empty()) continue;
        
        if(isFloatVariable(word)){
            cout<<word<<" -> Float variable"<<endl;
        }
        else if(isFloatNumber(word)){
            cout<<word<<" -> float number "<<endl;
        }
        else if(isDoubleNumber(word)){
            cout<<word<<" -> Double number "<<endl;
        }
        else {
            cout<<word<<" -> Invalid or undefined "<<endl;
        }
    }
}