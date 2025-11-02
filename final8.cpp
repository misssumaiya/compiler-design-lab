#include<bits/stdc++.h>
using namespace std;

bool iskeyword(string word){
    string keywords[]={"if","else","switch","case","break",
        "continue","default","for","while","do",
        "enum","bool","int","string","float","double",
        "long"};
        int size =sizeof(keywords)/sizeof(keywords[0]);
        for(int i=0; i<size; i++){
            if(word==keywords[i])
            return true;
        }
        return false;
}

bool isIdentifier(string word){
    if(!isalpha(word[0]) && word[0]!='_')
    return false;

    for(int i=0; i<word.size();i++){
        if(!isalnum(word[0]) && word[0]!='_'){
            return false;
        }
    }
    return true;
}

bool isArithmetic(string word){
    string operators[]={"+","-","*","/","%","==",
        "=","<",">","<=",">=","!="};
        int size=sizeof(operators)/sizeof(operators[0]);
        for(int i=0;i<size;i++){
            if(word==operators[i]){
                return true;
            }
            return false;
        }
    }

        bool isInteger(string word) {
            for(char c:word){
                if(!isdigit(c)){
                    return false;
                }
            }
            return !word.empty();
        }


        bool isFloat(string word){
            bool hasDecimal=false;
            if(word.empty())return false;
            for(char c:word){
                if(c=='.'){
                    if(hasDecimal) return false;
                    hasDecimal=true;
                }
                else if(!isdigit(c)){
                    return false;
                }
            }
            return hasDecimal;
        }

        int main(){

            string word;
            cout<<" enter word : ";
            cin>>word;

            if(iskeyword(word)){
                cout<<word<<" : keyword "<<endl;
            }
            else if(isInteger(word)){
                cout<<word<<" : Integer "<<endl;
            }
            else if(isFloat(word)){
                cout<<word<<" : Float "<<endl;
            }
            else if(isArithmetic(word)){
                cout<<word<<" : Arithemtic operator "<<endl;
            }
            else if(isIdentifier(word)){
                cout<<word<<" : Identifier "<<endl;
            }
            else{
                cout<<word<<"Invalid "<<endl;
            }

        }

