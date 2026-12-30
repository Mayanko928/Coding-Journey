#include <iostream>
#include <string>
using namespace std;
int main()
{
    string ch = "hello"; //  dynamic => runtime resize
    cout << "string1 is : " << ch << endl;
    ch = "world";
    cout << "string2 is : " << ch << endl;

    string str1 = "Hello ";
    string str2 = "World ";

    string str3 = str1 + str2; //      Concatenation
    cout << "str3 is : " << str3 << endl;

    cout << (str1 == str2) << endl; //      Comparison
    cout << (str1 > str2) << endl;

    cout << "length of str1 is : " << str1.length() << endl;
    cout << "length of str2 is : " << str2.length() << endl;
    cout << "length of str3 is : " << str3.length() << endl;

    cout<<"Enter any string"<<endl;
    string st;

    // cin>>st;
    getline(cin,st/*,Delimiter*/);

    cout<<"String is : "<<st<<endl;

    return 0;
}