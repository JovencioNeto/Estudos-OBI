#include <iostream>
using namespace std;

int main() {
    int bino,cino;
    int soma = 0;
    cin >> bino;
    cin >> cino;
    
    soma = bino + cino;

    if (soma % 2 == 0){
        cout << "Bino" << endl;
    }else{
        cout << "Cino" << endl;
    }
    return 0;
}