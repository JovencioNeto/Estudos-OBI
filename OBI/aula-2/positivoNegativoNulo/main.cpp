#include <iostream>
using namespace std;

int main() {
    int N;

    cin >> N;

    if (N > 0){
        cout << "positivo" << endl;
    }else if(N < 0){
        cout << "negativo" << endl;
    }else{
        cout << "nulo" << endl;
    }

    return 0;
}