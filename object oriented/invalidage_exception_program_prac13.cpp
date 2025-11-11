#include<iostream>
#include<string>
using namespace std;
class Invalid
{
    public:
    string message;
    public:
    Invalid(string msg){
        message=msg;
    }
};
class person
{
    public:
    int age;
    public:
    void setage(int a)
    {
        
        if(a<0)
        {
            throw Invalid("Invalid age!!");
            
        }
        age=a;
    }
    void showage()
    {
        cout<<"age:"<<age;
    }
};
int main()
{
    person p;
    int age;
    cout<<"enter age:"<<endl;
    cin>>age;
    try
    {
        p.setage(age);
        p.showage();
    }
    catch(Invalid &e)
    {
        cout<<"exception:"<<e.message<<endl;
    }
    return 0;
}