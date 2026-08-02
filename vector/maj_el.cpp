#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
int maj(vector<int> &vec){
    sort(vec.begin(),vec.end());
    int size=vec.size();
    int in=vec[0];
    int fr=1;
    for (int i=1;i<size;i++){
        if(vec[i]==in){                          //if previous element == current element then fr++
            fr++;
        }else{
            in=vec[i];                           //if previous element != current element then fr reset to 1
            fr=1;
        }
        if(fr>size/2){                           //check for major element
            return vec[i];
        }
    }
    return -1;
}

                //if the vector is sorted then the major element must be at n/2th place in that vector
                //where n=size of the vector


                        //MOORE'S VOTING ALGORITHM
int maj1(vector<int> &vec){
    int fr=0,ans=0;
    for (int val:vec){
        if (fr==0){                 //if frequencies balances then after, ans is major element 
            ans=val;
        }
        if(val==ans){               //if previous element is same then fr++ 
            fr++;
        }else{                      //if previous element is not same then fr-- 
            fr--;
        }
    }
    int ct=0,n=vec.size();
    for(int val:vec){               //check for having no major element in given vector
        if (val==ans){
            ct++;
        }
    }
    if(ct>n/2){
        return ans;
    }else{
        return -1;
    }
}
int main(){
    vector<int> vec={0,0,1,1,2,2,2,2,2};
    int x=maj1(vec);
    cout<<x<<endl;
    return 0;
}