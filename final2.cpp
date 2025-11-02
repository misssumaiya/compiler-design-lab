#include<bits/stdc++.h>
using namespace std;

bool isVowel(char c){
    c =  tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

int main(){
    freopen("in2.txt","r",stdin);
    string input;
    getline(cin,input);

    int vowel=0,consonant=0;
    string vowels,consonants,word;
    string vowel_words,consonant_words;

for (char c : input){
    if(isVowel(c)){
        vowel++;
        vowels+=c;
    }
    else if(tolower(c)>='a' && tolower(c)<='z'){
        consonant++;
        consonants+=c;
    }
    if(tolower(c)>='a' && tolower(c)<='z'){
        word+=c;
    }
    else if(c==' '){
        if(isVowel(word[0])){
            vowel_words+=" "+word;
        }
        else{
            consonant_words+=" "+word;
        }
        word=" ";
    }
}

if(isVowel(word[0])){
    vowel_words+=" "+word;
}
else{
    consonant_words+=" "+word;
}
word=" ";

cout<<"No of vowels: "<<vowel<<endl;
cout<<"No of consonants: "<<consonant<<endl;

cout<<"The vowels are: "<<vowels<<endl;
cout<<"The consonats are: "<<consonants<<endl;

cout<<"words started with vowel: "<<vowel_words<<endl;
cout<<"words started with consonants are: "<<consonant_words<<endl;
}