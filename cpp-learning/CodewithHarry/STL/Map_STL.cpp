#include <iostream>
#include <map>          //arrange data in increasing order
#include <string>
using namespace std;

void display(map<string, int> &m){
    map<string, int> ::iterator itr;
    itr=m.begin(); 
    for (itr ;itr != m.end();itr++){
        cout<<(*itr).first<<" "<<(*itr).second<<endl;           //Always print in alphabetical order
    }
}

int main() {
    map<string, int> mp;
    mp["Mayank"]=98;
    mp["Ishan"]=94;
    mp["Niket"]=97;
    display(mp);

    mp.insert({{"Priyanshu", 99},{"Gajanand",93}});
    display(mp);

    return 0;
}