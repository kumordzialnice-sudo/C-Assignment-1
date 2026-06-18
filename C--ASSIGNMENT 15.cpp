#include <iostream>
using namespace std;

int main() {
	float a, b;
	cout << "Enter two float:";
	cin >> a >> b;
	
	float larger =(a > b) ? a : b;
	cout << "Larger =" << larger << endl;
	return 0;
}
