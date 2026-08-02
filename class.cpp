#include <iostream>
using namespace std;
class Log
{
    public:
    void SetLevel(int level)
    {
        m_level=level;
    }
    void warning(const char *message)
    {
        cout<<"[WARNING]: "<<message<<endl;
    }
    void error(const char *error)
    {
        cout<<"[ERROR: ]"<<error<<endl;
    }
    void info(const char *info)
    {
        cout<<"[INFO]: "<<info<<endl;
    }
};

int main(){
    Log log;

    return 0;
}
boil