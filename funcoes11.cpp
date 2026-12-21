#include <iostream>
#include <string>

struct person{
    std::string nome;
    int vida=0,mana=0,nivel=0;
};

void cadastrarnpc(person& npc){
    std::cout << "cadastrar npc:\n";
    std::cout << "nome: ";
    std::getline(std::cin >> std::ws, npc.nome);
    std::cout << "vida: ";
    std::cin >> npc.vida;
    std::cout << "mana: ";
    std::cin >> npc.mana;
    std::cout << "nivel: ";
    std::cin >> npc.nivel;

    std::cout << "npc cadastrado!!\n";
};

void aumentarvida(person& npc, int vidabonus){
    npc.vida+=vidabonus;
};

void mostrarnpc(person npc){
    std::cout << "\nnome: "<<npc.nome;
    std::cout << "\nvida: "<<npc.vida;
    std::cout << "\nmana: "<<npc.mana;
    std::cout << "\nnivel: "<<npc.nivel<<"\n";


};

int main(){
        person npc;
        int vidabonus=0;

        cadastrarnpc(npc);

        mostrarnpc(npc);

        std::cout << "digite o valor de vida bonus: ";
        std::cin >> vidabonus;

        aumentarvida(npc,vidabonus);

        mostrarnpc(npc);
    return 0;
}