#include <iostream>
#include <string>
#include <queue>

using namespace std;

int main() {
    queue<string> carros;

    cout << "Concessionária de carros usados\n\n";
    
    carros.push("Toyota Corolla");
    carros.push("Ford Ka");
    carros.push("Toyota Etios");
    carros.push("Ford Focus");
    carros.push("Nissan Versa");
    carros.push("Chevrolet Onix");

    int total_carros = carros.size();

    cout << "Primeiro carro em exposição: " << carros.front() << endl;
    cout << "Ultimo carro em exposição: " << carros.back() << endl;
    cout << "Total de carros em exposição: " << total_carros << endl;
    
    cout << "Processando duas vendas de carros...\n\n";
    int count = 0;
    while(count < 2){
        carros.pop();
        count++;
    }
    
    cout << "Atualizando lista de carros...\n\n";

    total_carros = carros.size();
    cout << "Primeiro carro em exposição: " << carros.front() << endl;
    cout << "Ultimo carro em exposição: " << carros.back() << endl;
    cout << "Total de carros em exposição: " << total_carros << endl;
    
    return 0;
}
