#include <iostream>
#include <string>

struct person{
    std::string nome;
    int vida=0, mana=0,nivel=0;
};

person cadastrarnpc(){
    person npc;

    std::cout << "cadastrando npc:\n";
    std::cout << "nome: ";
    std::getline(std::cin >> std::ws, npc.nome);
    std::cout << "vida: ";
    std::cin >> npc.vida;
    std::cout << "mana: ";
    std::cin >> npc.mana;
    std::cout << "nivel: ";
    std::cin >> npc.nivel;
    std::cout << "\nnpc cadastrado!!\n";

    return npc;
};

void mostrarnpc(person npc){
    std::cout << "mostrando npc:\n";
    std::cout << "nome: "<<npc.nome;
    std::cout << "\nvida: "<<npc.vida;
    std::cout << "\nmana: "<<npc.mana;
    std::cout << "\nnivel: "<<npc.nivel;
}

int main(){
        person npc=cadastrarnpc();

        mostrarnpc(npc);
    return 0;
}