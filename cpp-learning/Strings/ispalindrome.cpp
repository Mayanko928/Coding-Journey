#include <iostream>
#include <string>
using namespace std;
int main() {
    string str;
    cout<<"Enter the String : "<<endl;
    cin>>str;
    int n=str.length();
    int st=0, end= n-1;
    while(st<end){
        if(!(isalnum(str[st]))){
            st++;
            continue;
        }
        if((!isalnum(str[end]))){
            end--;
            continue;
        }
        if (tolower(str[st])!=tolower(str[end])){
            cout<<0<<endl;
            return 0;
        }
        st++; end--;
    }
    cout<<1<<endl;
    return 0;
}