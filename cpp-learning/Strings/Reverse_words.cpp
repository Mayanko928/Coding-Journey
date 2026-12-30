#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    string s;
    cout<<"Enter the sentence : "<<endl;
    getline(cin,s);
    int n=s.length();
    reverse(s.begin(),s.end());
    string ans="";
    for(int i=0; i<n; i++){
        string word="";
        while(i<n && s[i]!=' '){
            word+=s[i];
            i++;
        }
        reverse(word.begin(),word.end());
        if (word.length()>0) 
        ans+=" " + word;
    }
    cout<<ans.substr(1)<<endl;

    return 0;
}