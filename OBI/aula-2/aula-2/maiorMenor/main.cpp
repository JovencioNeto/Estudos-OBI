#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N,X;
    vector <int> vetor;

    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> X;

       vetor.push_back(X);
    }

    int maior = vetor[0];
    int menor = vetor[0];

    for (int i = 0; i < N; i++) {
       if (vetor[i] > maior){
            maior = vetor[i];
        }if (vetor[i] < menor){
            menor = vetor[i];
        } 
    }
    
    cout << maior << endl;
    cout << menor << endl;
    

    return 0;
}