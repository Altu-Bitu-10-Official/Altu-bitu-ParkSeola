#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    string base;
    cin >> base;

    vector<int> baseCount(26, 0);

    for (char c : base) {
        baseCount[c - 'A']++;
    }

    int answer = 0;

    for (int i = 0; i < N - 1; i++) {
        string word;
        cin >> word;

        vector<int> count = baseCount;

        for (char c : word) {
            count[c - 'A']--;
        }

        int plus = 0;
        int minus = 0;

        for (int j = 0; j < 26; j++) {
            if (count[j] > 0) {
                plus += count[j];
            }
            else if (count[j] < 0) {
                minus += -count[j];
            }
        }

        if (plus <= 1 && minus <= 1) {
            answer++;
        }
    }

    cout << answer << '\n';

    return 0;
}