#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enther two numbers:"<<endl;
    cin>>a>>b;
    try
    {
        if(b==0)
        throw "Zero division exception";
        else
        cout<<"result:"<<a/b<<endl;
    }
    catch(const char*e)
    {
        cout<<"message:"<<e<<endl;
    }
}