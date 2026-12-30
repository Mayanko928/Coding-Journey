#include <iostream>
#include <vector>
using namespace std;

void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main() {
    vector<int> vec1(4,3);
    // vector<int> vec2(vec1);
    display(vec1);
    // display(vec2);
    
    vector<int> :: iterator iter=vec1.begin();      //Iterator points at zeroth index
    iter=vec1.insert(iter+2,4);
    vec1.insert(iter,7);        //Add 7 right before 4
    vec1.insert(iter+1,3,4);            //Make copies of inserting element

    // vec1.insert(iter-1,5);

    display(vec1);
    
    return 0;
}