#include <iostream>
#include <vector>
#include <climits>
using namespace std;

//7=(111)2=4+2+1
//11=(1011)2=8+0+2+1

int main(){
    int n;
    int pw;
    cout<<"enter the number and power"<<endl;
    cin>>n>>pw;
    int ans=1;
    if(n<0){
        n=1/n;
        pw=-pw;
    }
    while(pw!=0){
        if(pw%2==1){                //check whether binary digit is 1 or 0
            ans*=n;
        }
        n*=n;                       //increasing the power of n
        pw/=2;
    }
    cout<<ans<<endl;
    return 0;
}