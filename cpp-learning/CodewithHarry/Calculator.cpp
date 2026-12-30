#include <bits/stdc++.h>
using namespace std;
class simpleCal{
    protected:
        int a ;
        int b ;
    public:
        void setdata1(int x,int y){
            a=x;
            b=y;
        }
        void add(){
            cout<<a<<" + "<<b<<" = "<<a+b<<endl;
        }
        void sub(){
            cout<<a<<" - "<<b<<" = "<<a+b<<endl;
        }
        void mul(){
            cout<<a<<" x "<<b<<" = "<<a*b<<endl;
        }
        void div(){
            cout<<a<<" / "<<b<<" = "<<a/b<<endl;
        }
};
class scientificCal{
    protected:
        int c ;
    public:
        void setdata2(int x){
            c=x;
        }
        void sq(){
            cout<<c<<" ^ "<<2<<" = "<<c*c<<endl;
        }
        void nlog(){
            cout<<"log10("<<c<<") = "<<log10(c)<<endl;
        }
        void sine(){
            cout<<"sin("<<c<<") = "<<sin((float)c*3.14159/180)<<endl;
        }
        void cosine(){
            cout<<"cos("<<c<<") = "<<cos((float)c*3.14159/180)<<endl;
        }
};
class hybrid : public simpleCal, public scientificCal{
    public:
        void siCal(int p, int q){
            setdata1(p,q);
            add(); sub(); mul(); div();
        }
        void scCal(int s){
            setdata2(s);
            sq(); nlog(); sine(); cosine();
        }
};
int main() {
    hybrid calculator;
    calculator.siCal(3,6);
    calculator.scCal(4);
    return 0;
}