#include <bits/stdc++.h>
using namespace std;
class student{
    protected:
        int roll;
    public:
        void setroll(int a){
            roll=a;
        }
};
class exam : public student{                        //All preceding base class constructor is always called when declaring actual class
    protected:
        float mark1;
        float mark2;
    public:
        void setmark(float a,float b){
            mark1=a;
            mark2=b;
        }
};
class result : public exam{
    public:
        void getresult(){
            cout<<"The result of Roll no. "<<roll<<" is : "<<endl;
            cout<<"Marks in subject1 are : "<<fixed<<setprecision(2)<<mark1<<endl;
            cout<<"Marks in subject2 are : "<<fixed<<setprecision(2)<<mark2<<endl;
            cout<<"Total Percentage is : "<<fixed<<setprecision(2)<<(mark1+mark2)/2<<"%"<<endl;
        }
};
int main() {
    result mayank;
    mayank.setroll(20);
    mayank.setmark(94,99);
    mayank.getresult();
    return 0;
};