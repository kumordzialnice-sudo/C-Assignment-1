#include <iostream>
#include <cctype>
using namespace std;

int main() {
	char ch;
	cout << "Enter a character:";
	cin >> ch;
	
	if(isupper(ch))
	cout << "Uppercase" << endl;
	else
	cout << "Not uppercase" << endl;
	return 0;
}
