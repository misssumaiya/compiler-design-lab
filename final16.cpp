#include<bits/stdc++.h>
using namespace std;

int precedence(char op){
    if(op=='+' || op=='-')return 1;
    if(op=='*' || op=='/')return 2;
    if(op=='^')return 3;
    return -1;
}

string infixToPostfix(const string &exp){
    stack<char> st;
    string output="";

    for(char c : exp){
        if(isspace(c))continue;

        if(isalnum(c)){
            output+=c;
        }
        else if(c=='('){
            st.push(c);
        }
        else if(c==')'){
            while(!st.empty() && st.top()!='('){
                output+=st.top();
                st.pop();
            }
            if(!st.empty()){
                st.pop();
            }
        }
        else{
            while(!st.empty() && precedence(st.top())>=precedence(c)){
                output+=st.top();
                st.pop();
            }
           st.push(c); 
        }
    }
    while(!st.empty()){
        output+=st.top();
        st.pop();
    }
    return output;
}

int main(){

    freopen("in16.txt","r",stdin);
     string exp;
     getline(cin,exp);
     cout<<"inifix expression : "<<exp<<endl;

     cout<<"postfix expression: "<<infixToPostfix(exp)<<endl;


}
