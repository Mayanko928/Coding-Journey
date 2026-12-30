#include <iostream>
using namespace std;
class student {
    protected:
        int roll;
    public:
        void set_roll(int x){
            roll=x;
        }
        void print_roll(){
            cout<<"Your Roll No. is : "<<roll<<endl;
        }
};
class test : virtual public student{        //OR class test : public virtual student
    protected:
        float maths;
        float physics;
    public:
        void set_marks(float x,float y){
            maths=x;
            physics=y;
        }
        void print_marks(){
            cout<<"Your Result is : "<<endl
                   <<"Maths : "<<maths<<endl
                   <<"Physics : "<<physics<<endl;
        }
};
class score : virtual public student{        //OR class test : public virtual student
    protected:
        float score;
    public:
        void set_score(int x){
            score=x;
        }
        void print_score(){
            cout<<"Your Score is : "<<score<<endl;
        }
};
class Result :public test, public score{
    protected:
        float total;
    public:
        void displayResult(){
            int total=maths+physics+score;
            print_roll();
            print_marks();
            print_score();
            cout<<"Your Total number is : "<<total<<endl;
        }
};
int main() {
    Result mayank;
    mayank.set_roll(20);
    mayank.set_marks(86.4,91.3);    
    mayank.set_score(68);
    mayank.displayResult();    
    return 0;
}