#include <bits/stdc++.h>
using namespace std;
int main()
{
    char st[] = "hello";
    char ch[100] = "World";

    cout << "Length of " << st << " is : " << strlen(st) << endl;
    cout << "Length of " << ch << " is : " << strlen(ch) << endl;

    cout << "enter char array : " << endl;
    char arr[100];
    // cin>>arr;                                           //   Hello World treated as Hello.
    cin.getline(arr, 100);
    // OR
    cin.getline(arr, 100, '.'); //  Here '.' is a delimiter.
    cout << arr;
    return 0;
}