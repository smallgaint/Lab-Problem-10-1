#include <iostream>
#include <string>

using namespace std;

int count_letters(string str);

int main() {
	string str;
	cout << "Enter a string: ";
	getline(cin, str);
	int letter_count = count_letters(str);
	cout << "Number of letters: " << letter_count << endl;
	return 0;
}

int count_letters(string str) {
	int count = 0;
	for (char c : str) {
		if (65<= c && c <= 90 || 97 <= c && c <= 122) {
			count++;
		}
	}
	return count;
}