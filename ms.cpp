#include <iostream>
using namespace std;

void MySwap (int &a,int &b)
{
    int c;

    c=a;
    a=b;
    b=c;

    cout<<"a="<<a<<" b="<<b;


}

int main()
{
    int a,b;

    cout<<"Please enter a"<<endl;
    cin>>a;

    cout<<"Please enter b"<<endl;
    cin>>b;


    MySwap(a , b) ;

    cout<<"a="<<a<<"b="<<b;



    return 0;





}
