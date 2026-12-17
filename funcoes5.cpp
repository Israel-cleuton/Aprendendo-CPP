#include <iostream>
#include <string>

int calcularvidafinal(int vidabase, int vidabonus){
    return vidabase+vidabonus;
};

int calcularmanafinal(int manabase, int manabonus){
    return manabase+manabonus;
};
int main(){

    std::string nome;
    int vidabase=0,manabase=0;
    int vidabonus=0,manabonus=0;
    int vidafinal=0, manafinal=0;

    std::cout << "digite o nome do npc: ";
    std::getline(std::cin >> std::ws, nome);

    std::cout << "digite a vida base: ";
    std::cin >> vidabase;

    std::cout << "digite a vida bonus: ";
    std::cin >> vidabonus;

    std::cout << "digite a mana base: ";
    std::cin >> manabase;

    std::cout << "digite a mana bonus: ";
    std::cin >> manabonus;

    vidafinal=calcularvidafinal(vidabase,vidabonus);
    manafinal=calcularmanafinal(manabase,manabonus);

    std::cout << "\nnome: "<<nome;
    std::cout << "\nvida final: "<<vidafinal;
    std::cout << "\nmana final: "<<manafinal;
        
    return 0;
}