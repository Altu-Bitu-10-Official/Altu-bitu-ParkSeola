#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int CNT = 9; //총 난쟁이의 수

void select(vector<int>& arr) {
	int sum = 0;
	for (int i = 0; i < CNT; i++)
	{
		sum += arr[i];
	}

	for (int i = 0; i < CNT - 1; i++) {
		for (int j = i + 1; j < CNT; j++) {
			if (sum - (arr[i] + arr[j]) == 100) {
				arr.erase(arr.begin() + j);
				arr.erase(arr.begin() + i);
				return;
			}
		}
	}
}

int main() {
	vector<int> arr(CNT);
	for (int i = 0; i < CNT; i++) {
		cin >> arr[i];
	}

	select(arr);
	sort(arr.begin(), arr.end());
	for (auto it : arr) {
		cout << it << "\n";
	}

	return 0;
}