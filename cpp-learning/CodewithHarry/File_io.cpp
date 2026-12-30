#include <iostream>
#include <fstream>
using namespace std;

/*
The useful classes for working with files in C++ are:
1. fstreambase
2. ifstream -- > derived from fstreambase
3. ofstream -- > derived from fstreambase
*/

// In order work with files in C++, you will have to open it. Primarily, there are 2 ways to open a file:
// 1. Using the constructor
// 2. Using.the.member .function open() of the class

int main()
{
    string st1 = "Mayank";
    // Opening File using Constructor and writing in it.
    ofstream out("sample.txt"); // Write Operation
    //out is just a name given to stream !
    out << "My Name is " + st1;
    out.close();
    
    // Opening File using Constructor and reading from it.
    ifstream in("sample.txt"); // Read Operation
    //in is just a name given to stream !
    string st2;
    // cin>>st2;   // It takes only single words.
    getline(in, st2);
    cout << "Sample Text : " << endl;
    cout << st2;
    in.close();

    return 0;
}