#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main(){
    vector<int> prices={9,2,1,9,0,6,7};
    int bb=prices[0],mp=0;
    for(int i=1;i<prices.size();i++){
        if(bb>prices[i]){
            bb=prices[i];
        }
        mp=max(prices[i]-bb,mp);
    }
    cout<<mp<<endl;
    return 0;
}