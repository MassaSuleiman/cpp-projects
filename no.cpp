#include <iostream>
using namespace std;

struct strInfo
{
    string FirstName;
    string LastName;
    int Age;
    string City;
    string Country;
    int MonthlySalary;
    int YearlySalary;
    char Gender;
    int Married;


};

void ReadInfo (strInfo &Info)
{
    cout<<"Please enter your FirstName: "<< endl;
    cin>>Info.FirstName;

    cout<<"Please enter your LastName: "<<endl;
    cin>>Info.LastName;

    cout<<"Please enter your Age: "<<endl;
    cin>>Info.Age;

    cout<<"Please enter your City: "<<endl;
    cin>>Info.City;

    cout<<"Please enter your Country: "<<endl;
    cin>>Info.Country;

    cout<<"Please enter your monthly salary: "<<endl;
    cin>>Info.MonthlySalary;

    cout<<"Please enter your yearly salary: "<<endl;
    cin>>Info.YearlySalary;

    cout<<"Please enter your gender: "<<endl;
    cin>>Info.Gender;

    cout<<"If you are married enter 1 else enter 0 please: "<<endl;
    cin>>Info.Married;


}

void PrintInfo (strInfo Info)
{
    cout<<"\n********************************\n"<<endl;
    cout<<"Name: "<<Info.FirstName<<" "<<Info.LastName<<endl;
    cout<<"Age: "<<Info.Age<<endl;
    cout<<"City: "<<Info.City<<endl;
    cout<<"Country: "<<Info.Country<<endl;
    cout<<"Monthly Salary: "<<Info.MonthlySalary<<endl;
    cout<<"Yearly Salary: "<<Info.YearlySalary<<endl;
    cout<<"Gender: "<<Info.Gender<<endl;
    cout<<"Married: "<<Info.Married<<endl;
    cout<<"\n********************************\n"<<endl;

}


int main()
{
    strInfo Person1Info;
    ReadInfo(Person1Info);
    PrintInfo(Person1Info);


return 0;
}
