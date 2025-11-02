#include<bits/stdc++.h>
using namespace std;

int main(){

    freopen("in1.txt","r",stdin);
    string input;
    getline(cin,input);

int word=1,letter=0,digit=0,other=0;
string letters,digits,others;

for(char c : input){
    if(c==' '){
        word++;
    }
    else if(tolower(c)>='a' && tolower(c)<='z'){
        letter++;
        letters+=c;
    }
    else if(c>='0' && c<='9'){
        digit++;
        digits+=c;
    }
    else{
        other++;
        others+=c;
    }
}

cout<<"No of words: "<<word<<endl;
cout<<"No of letters: "<<letter<<endl;
cout<<"No of digits: "<<digit<<endl;

cout<<"The letters are: "<<letters<<endl;
cout<<"The digits are: "<<digits<<endl;
cout<<"The others char are: "<<others<<endl;
}