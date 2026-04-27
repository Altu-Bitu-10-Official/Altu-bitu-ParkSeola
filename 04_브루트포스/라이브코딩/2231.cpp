#include <iostream>

using namespace std;

int bruteforce(int n) {
	for (int i = 1; i < n; i++) {
		int sum = i;
		int temp = i;

		while (temp)
		{
			sum += temp % 10;
			temp /= 10;
		}

		if (n == sum) {
			return i;
		}
	}
	return 0;
}

int main() {

	int n;
	cin >> n;

	int ans = bruteforce(n);

	cout << ans;

	return 0;
}