#include <iostream>
#include <string>
using namespace std;
 
int main(){
	string s;
	cout << " Enter a sring:";
	cin >> s;
	
	if(s.find('a') != string::npos)
	cout <<"Contains 'a'" << endl;
	else
	cout << "Does not contain 'a" << endl;
	return 0;
}

