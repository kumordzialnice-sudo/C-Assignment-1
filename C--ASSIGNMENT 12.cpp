#include <iostream>
using namespace std;

int main() {
	int n;
	cout << "Enter integer:";
	cin >> n;
	
	if(n % 2 != 0 && n % 3 == 0)
	cout << "Odd and divisible by 3" << endl;
	else
	cout << "Not both" << endl;
	return 0;
}
