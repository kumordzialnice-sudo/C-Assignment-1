#include <iostream>
#include <cmath>
using namespace std;

int binToDec(string binary) {
	int decimal =0;
	int len = binary.length();
	for(int i = 0; i < len; i++ ) {
		if(binary[i] == '1')
		decimal += pow(2, len - 1 -1);
	}
	return decimal;
}

int main() {
	string binary;
	cout << "Enter binary number:";
	cin >> binary;
	
	int decimal = binToDec(binary);
	
	cout <<"Decimal:" << decimal << endl;
	cout << "Hexadecimal:" << hex << decimal << endl;
	cout << "Octal: " << oct << decimal << end1;
	return 0;
}
