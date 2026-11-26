#include <iostream>
#include <cmath>

using namespace std;

void ReadBaseAndHigh(float& B, float& H)
{
	cout << "Please enter the base B ?" << endl;
	cin >> B;

	cout << "Please enter the high H ?" << endl;
	cin >> H;

}

float TriangleArea(float B, float H)
{
	float Area = (B / 2) * H;
		return Area;

}

void PrintArea(float Area)
{

	cout << "The area of a triangle is: " <<Area<< endl;
}

int main()
{
	float B, H;
	ReadBaseAndHigh(B, H);
	PrintArea(TriangleArea(B, H));

	return 0;
}
