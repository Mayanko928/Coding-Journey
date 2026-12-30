#include <iostream>
using namespace std;
class CWH
{
protected:
    string title;
    float rating;

public:
    CWH(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display() = 0;             // Do Nothing Function --> Pure Virtual Function
};
class CWHVideo : CWH
{
protected:
    float video_length;

public:
    CWHVideo(float vl, string s, float r) : CWH(s, r), video_length(vl) {}
    void display(){
        cout<<"The Details are : "<<endl;
        cout<<"Video Title : "<<title<<endl;
        cout<<"Rating : "<<rating<<endl;
        cout<<"Video length in minutes : "<<video_length<<endl;
    }
};
class CWHText : public CWH
{
protected:
    int words;
public:
    CWHText(int tc, string s, float r): CWH(s,r),words(tc){}
    void display(){
        cout<<"The Details are : "<<endl;
        cout<<"Text Title : "<<title<<endl;
        cout<<"Rating : "<<rating<<endl;
        cout<<"Text length : "<<words<<endl;
    }
};
int main()
{
    CWHText  ct(234,"My World",9.34);
    ct.display();
    cout<<endl;
    CWHVideo  cv(28.46,"My First Video",9.76);
    cv.display();
    return 0;
}