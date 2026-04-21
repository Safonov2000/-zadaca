
#include<iostream>
#include<cstring>
#include<string>

using namespace std;

int main() {

	string s; 

	cout << "Введите строку: ";

	cin >> s;

	string result = ""; 

	int count = 1; 

	for (int i = 0; i < s.length(); i++) { 

		if (i + 1 < s.size() && s[i] == s[i + 1]) { 

			count++; 
		}
		else {

			result += s[i]; 

			result += to_string(count); 
			count = 1; 
		}
	}

	cout << "Результат: " << result << "\n"; 

	return 0;
	
}