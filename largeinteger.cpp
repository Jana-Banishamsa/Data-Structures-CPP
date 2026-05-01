#include<iostream>  
#include"Largeinteger.h"
using namespace std;

void checkCopyConstructor(LargeIntger L)
{
	L.write(cout);
}
int main()
{
	LargeIntger L1(5), L2(5), L3(10);
	cout << "Enter the first number: ";
	cin >> L1;
	cout << "Enter the second nember: ";
	cin >> L2;
	L3 = L1 + L2;
	cout << L1 << " + " << L2 << " = " << L3 << endl;
	L3 = L1 - L2;
	if (L1 < L2)
		cout << "the first number should be grater then the secound one" << endl;
	else
		cout << L1 << " - " << L2 << " = " << L3 << endl;
	L3 = L1 * L2;
	cout << L1 << " * " << L2 << " = " << L3 << endl;
	if (L1 == L2)
		cout << L1 << "  equal  " << L2 << endl;
	else if (L1 < L2)
		cout << L1 << "  less then  " << L2 << endl;
	else
		cout << L1 << "  grater then  " << L2 << endl;
	checkCopyConstructor(L1);
	return 0;
}
