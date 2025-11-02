#include<bits/stdc++.h>
using namespace std;

bool isKeyword(string word){
    string keywords[]={"if","else","auto","break","continue","int",
        "float","double","switch","case","for","while",
        "do","long","got","return","register"};

        int size=sizeof(keywords)/sizeof(keywords[0]);
        for(int i=0; i<size; i++){
            if(word==keywords[i])
            return true;
        }
        return false;
}

bool isIdentifier(string word){
    if(!isalpha(word[0]) && word[0]!='_')
    return false;
    for(int i=1; i<word.size();i++){
        if(!isalnum(word[i]) && word[i]!='_')
        return false;
    }
    return true;
}

bool isOperator(string word){
    string operators[]={"+","-","*","/","%","==",
        "=","!=","<",">","<=",">="};

        int size=sizeof(operators)/sizeof(operators[0]);

        for(int i=0;i<size; i++){
            if(word==operators[i])
            return true;

        }
        return false;
}


bool isConstant(string word){
    bool hasDecimal = false;
    for(int i=0;i<word.size();i++){
         if(word[i]=='.'){
            if(hasDecimal) return false;
            hasDecimal=true;
         }
         else if(!isdigit(word[i])){
            return false;
         }

    }
    return !word.empty();
}


int main(){
    freopen("in7.txt","r",stdin);
    string word;

    while(cin>>word){
        if(isKeyword(word)){
            cout<<word<<" : keyword"<<endl;
        }
        else if(isIdentifier(word)){
            cout<<word<<" Indentifier "<<endl;
        }
        else if(isConstant(word)){
            cout<<word<<" constant "<<endl;

        }
        else if(isOperator(word)){
            cout<<word<<" operator "<<endl;
        }
        else {
            cout<<word<<" Invalid token "<<endl;
        }
    }
}

