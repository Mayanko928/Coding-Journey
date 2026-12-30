#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    // string st="World is Beautiful";
    // ofstream o;
    // o.open("sample.txt");
    // o<<st;
    // o.close();

    ifstream i;
    string st1;
    i.open("sample.txt");
    while (i.eof()==0){         //Check for End of Line
        getline(i,st1);
        cout<<st1<<endl;
    }
    i.close();

    return 0;
}