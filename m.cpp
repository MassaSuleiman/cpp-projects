#include <iostream>
#include <string>
using namespace std;
int main() {

	string string1, string2, string3, con;

	cout << "Please enter string1" << endl;
	getline(cin, string1);

	cout << "Please enter string2" << endl;
	cin >> string2;

	cout << "Please enter string3" << endl;
	cin >> string3;

	con = string2 + string3;
	int result = stoi(string2) * stoi(string3);

	cout << "***************************" << endl;
	cout << "The Length of string1 is: " << string1.length() << endl;
	cout << "Characters at 0,2,4,7 are: " << string1[0]<<" "<<string1[2]<<" "<<string1[4]<<" "<<string1[7]<< endl;
    cout<<"Concatenating string2 and string3 = "<<con<<endl;
    cout<<" 5 * 10 = "<<result<<endl;



return 0;

}
