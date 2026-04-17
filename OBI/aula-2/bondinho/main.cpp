#include <iostream>
using namespace std;

int main() {
    int A,M;
    int bondinho = 0;

    cin >> A;
    cin >> M;

    bondinho = A + M;

    if(bondinho <=50){
        cout << "S" << endl;
    }else{
        cout << "N" << endl;
    }
    return 0;
}