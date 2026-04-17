#include <iostream>
using namespace std;

int main(){
    float A, B, media;

    cin >> A >> B;

    media = (A + B) / 2;

    if (media >= 7.0){
        cout << "Aprovado" << endl;
    } 
    else if (media >= 4.0){
        cout << "Recuperacao" << endl;
    } 
    else {
        cout << "Reprovado" << endl;
    }

    return 0;
}