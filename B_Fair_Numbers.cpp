#include <iostream>
#include <vector>
using namespace std;


bool isfair(long long n) {
	long long x = n;
	while (x != 0) {
		int d = x % 10; 
		if (d != 0 && n % d != 0) {
			//not divide n 
			return false;
		}
		x/= 10; // Remove d
	}
	return true; 
}

int main() {
	int t;
	cin >> t; 

	while (t--) {
		long long n;
		cin >> n; 
		// this loop will go atmax  9*8*7*5
		while (!isfair(n)) {
			n++;
		}

		cout << n << endl; 
	}
}

