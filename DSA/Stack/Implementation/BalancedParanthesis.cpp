#include <iostream>
#include <stack>
#include <string>
using namespace std;

int Balanced(string s){
    stack<char> st;
    for(char val: s){
        if(val=='(' || val=='[' || val=='{'){
            st.push(val);
        }else{
            if(st.empty()){
                return false;
            }else{
                char pp=st.top();
                st.pop();
                if((val==')' && pp=='(') || (val==']' && pp=='[') || (val=='}' && pp=='{')){
                    continue;
                }else{
                    return false;
                }
            }
        }
    }
    return st.empty();
}

int main(){
    string s;
    cout<<"Enter the String : "<<endl;
    getline(cin,s);
    cout<<Balanced(s);
    return 0;
}