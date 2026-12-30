#include <iostream>
#include <vector>
using namespace std;
int main(){
    /*1st*/ vector<int> vec={4,5,7,9,1};
    /*2nd vector<int> vec;*/
    /*3rd vector<int> vec(3,2);*/  /*ALL VALUES ARE TWO*/
    for(int val:vec){
        cout<<val<<endl;
    }
    return 0;
}