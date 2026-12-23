#include <iostream>
#include <string>

struct person{
    std::string nome;
    int vida=0,mana=0,nivel=0;
};

int calcularvida(int vidabase, int vidabonus=10){
    return vidabase+vidabonus;
};

int calcularmana(int manabase, int manabonus=5){
    return manabase+manabonus;
};

int main(){
        person npc;

        std::cout << "cadastre seu npc.\n";
        std::cout << "nome: ";
        std::getline(std::cin >> std::ws, npc.nome);
        std::cout << "vida: ";
        std::cin >> npc.vida;
        std::cout << "mana: ";
        std::cin >> npc.mana;
        std::cout << "nivel: ";
        std::cin >> npc.nivel;

        std::cout << "\nnpc cadastrado!!\n";

        std::cout << "adicionando valor no segundo paramentro: 10 e 20\n";

        npc.vida=calcularvida(npc.vida,10);
        npc.mana=calcularmana(npc.mana,20);

        std::cout << "mostrando npc!!\n";
        std::cout << "nome: "<<npc.nome<<"\n";
        std::cout << "vida: "<<npc.vida<<"\n";
        std::cout << "mana: "<<npc.mana<<"\n";
        std::cout << "nivel: "<<npc.nivel<<"\n";

        std::cout << "adicionando valor padrao o valor padrao do parametro: 10 e 5\n";

        npc.vida=calcularvida(npc.vida);
        npc.mana=calcularmana(npc.mana);

        std::cout << "mostrando npc!!\n";
        std::cout << "nome: "<<npc.nome<<"\n";
        std::cout << "vida: "<<npc.vida<<"\n";
        std::cout << "mana: "<<npc.mana<<"\n";
        std::cout << "nivel: "<<npc.nivel<<"\n";
    return 0;
}