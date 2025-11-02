#include<bits/stdc++.h>
using namespace std;

int precedence(char op){
    if(op=='+' || op=='-') return 1;
    if(op=='*' || op=='/') return 2;
    if(op=='^') return 3;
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
        else {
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

string solve(string infix){

    stringstream ss(infix);
    string token;
    stack<string> st;
    string postfix="";

    while(ss>>token){
        if(token=="if"){
            st.push("if");
        }
        else if(token=="then"){
            continue;
        }
        else if(token=="else"){
            st.push("else");
        }
        else{
            postfix+=infixToPostfix(token)+" ";

            while(st.size()>=2 && st.top()=="else"){
                st.pop();
                if(!st.empty() && st.top()=="if"){
                    st.pop();
                    postfix+="?";
                }

            }
        }
    }
    return postfix;

}


int main(){
    string infix="if a then if c-d then a+c else a*c else a+b";
    cout<<"infix statement : "<<infix<<endl;
    cout<<"postfix : "<<solve(infix)<<endl;
}