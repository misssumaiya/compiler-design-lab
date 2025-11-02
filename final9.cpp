#include<bits/stdc++.h>
using namespace std;

bool isPN(string word){
    string pn[]={"Sagor","Selim","Salma","Nipu"};
    for(string x : pn)
        if(x==word)  return true;
         return false;
}

bool isP(string word){
    string p[]={"he","she","i","we","you","they"};
    for(string x : p)
    if(x==word) return true;
    return false;
}

bool isN(string word){
    string n[]={"book","cow","dog","home","grass","rice","mango"};
    for(string x:n)
    if(x==word)return true;
    return false;

}

bool isV(string word){
    string v[]={"read","eat","take","run","write"};
    for(string x:v)
    if(x==word) return true;
    return false;
}


int main(){
    freopen("in9.txt","r",stdin);
    string sentence;

    while(getline(cin,sentence)){

    stringstream ss(sentence);
    vector<string> words;
    string word;

    while(ss>>word){
        words.push_back(word);
    }

        bool isValid=false;

        if(words.size()==2){
            if((isPN(words[0]) || isPN(words[0])) && isV(words[1]))
            isValid=true;
        }
        else if(words.size()==3){
            if((isPN(words[0]) || isP(words[0])) && isV(words[1]) && isN(words[2]))
            isValid=true;
        }
    

        if(isValid){
            cout<<sentence<<" ->Valid sentence : "<<endl;
        }
        else{
            cout<<sentence<<"-> Invalid sentence:"<<endl;
        }
    
    }

}