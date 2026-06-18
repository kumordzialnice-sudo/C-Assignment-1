#include <iostream>
using namespace std;

int main() {
	int a, b;
	cout << "Enter two integers:";
	cin >> a >>b;
	
	if(a > b)
	cout << "First is great" << endl;
	else if(b > a) 
	cout << "Second is greater" << endl;
	else
	cout << "Both equal" << endl;
	return 0;
	
}
