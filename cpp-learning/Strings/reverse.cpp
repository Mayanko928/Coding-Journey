#include <iostream>
#include <string>
#include <algorithm>        //STL Header File
using namespace std;
int main()
{
    string str;
    cout << "Enter the string : " << endl;
    getline(cin, str);
    int i = 0, j = str.length() - 1;
    while (i < j)
    {
        //  Method 1
        // str[i] = str[i] ^ str[j];
        // str[j] = str[i] ^ str[j];
        // str[i] = str[i] ^ str[j];

        //  Method 2
        // char temp = str[i];
        // str[i]=str[j];
        // str[j]=temp;

        i++;
        j--;
    }

    //Method 3
    reverse(str.begin(),str.end());         //Required STL Header File

    cout << "Reversed string is : " << str << endl;
    return 0;
}