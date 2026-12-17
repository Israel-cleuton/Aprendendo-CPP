#include <iostream>
#include <string>

int calculardano(int ataque, int defesa){
    return ataque-defesa;
};
int main(){
    int ataque=0, defesa=0, resultado=0;

        std::cout << "digite o valor do ataque: ";
        std::cin >> ataque;
        std::cout << "digite o valor da defesa: ";
        std::cin >> defesa;
        resultado=calculardano(ataque,defesa);
        std::cout << "dano causado: "<< resultado;
    return 0;
}