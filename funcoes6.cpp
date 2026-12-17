#include <iostream>
#include <string>

void aumentarvida(int& vidabase, int vidabonus){
vidabase+=vidabonus;
};

void aumentarmana(int& manabase, int manabonus){
    manabase+=manabonus;
}

int main(){

    std::string nome;
    int vidabase=0,manabase=0;
    int vidabonus=0,manabonus=0;
    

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

    aumentarvida(vidabase,vidabonus);
    aumentarmana(manabase, manabonus);

    std::cout << "\nnome: "<<nome;
    std::cout << "\nvida final: "<<vidabase;
    std::cout << "\nmana final: "<<manabase;
        
    return 0;
}