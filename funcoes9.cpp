#include <iostream>
#include <string>
const int quantidade = 3;

struct person{
    std::string nome;
    int vida=0;
    int mana=0;
};

void cadastrarnpc(person npc[],int quantidade){
    for (int i = 0; i<quantidade; i++){
        std::cout << "digite o nome do npc["<<i+1<<"]: ";
        std::getline(std::cin >> std::ws, npc[i].nome);
        std::cout << "digite a vida: ";
        std::cin >> npc[i].vida;
        std::cout << "digite a mana: ";
        std::cin >> npc[i].mana;

        std::cout << "npc cadastrado!\n\n";
    }
};

void mostrarnpc(person npc[],int quantidade){
    std::cout << "mostrando npcs cadastrados:";
    for (int i = 0; i<quantidade; i++){
        std::cout << "\n\nnome: "<<npc[i].nome;
        std::cout << "\nvida: "<<npc[i].vida;
        std::cout << "\nmana: "<<npc[i].mana;
    }
};
int main(){
        person npc[quantidade];

        cadastrarnpc(npc,quantidade);

        mostrarnpc(npc,quantidade);
    return 0;
}