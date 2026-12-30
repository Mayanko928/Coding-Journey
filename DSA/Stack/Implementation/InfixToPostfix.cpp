#include <iostream>
#include <stack>
#include <string>
using namespace std;

int value(char c){
    if(c==')'){
        return 5;
    }else if(c=='^'){
        return 4;
    }else if(c=='*' || c=='/'){
        return 3;
    }else if(c=='+' || c=='-'){
        return 2;
    }else if(c=='('){
        return 1;
    }else{
        return 0;
    }
}

void IntoPost(string s){
    stack<char> st;
    for(char val: s){
        if(isalnum(val)){
            cout<<val;
        }else if(val=='('){
            st.push(val);
        }else if(val==')'){
            while(!st.empty() && st.top()!='('){
                cout<<st.top();
                st.pop();
            }
            if(!st.empty()){
                st.pop();
            }
        }else{
            while(!st.empty() && value(val)<=value(st.top())){
                cout<<st.top();
                st.pop();
            }
            st.push(val);
        }
    }
    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
}

int main() {
    string s;
    cout<<"Enter the Expression : "<<endl;
    getline(cin,s);
    IntoPost(s);
    return 0;
}