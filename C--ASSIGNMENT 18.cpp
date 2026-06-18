#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
	string binary;
	cout << "Enter binary number:";
	cin >> binary;
	
	int decimal = 0;
	int len = binary.length();
	
	for(int i =0; i < len; i++) {
		if(binary[i] == '1')
		decimal += pow(2, len - 1 -1);
	}
	cout << "Decimal =" << decimal << endl;
	return 0;
}
