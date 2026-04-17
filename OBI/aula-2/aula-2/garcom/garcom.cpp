#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int L, C;
    int totalQuebrados = 0;

    for (int i = 0; i < N; i++) {
        cin >> L >> C;

        if (L > C) {
            totalQuebrados += C;
        }
    }

    cout << totalQuebrados << endl;

    return 0;
}