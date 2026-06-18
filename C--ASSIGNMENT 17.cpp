#include <iostream>
using namespace std;

int main() {
	int n;
	cout << "Enter integer:";
	cin >> n;
	
	if(n > 0 && (n & (n-1)) == 0)
	cout << n << " is power of 2" << endl;
	else
	cout << n << " is NOT power of 2" << endl;
	return 0;
}
