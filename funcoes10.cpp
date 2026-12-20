#include <iostream>
#include <string>
const int quantidade = 4;

struct person{
    std::string nome;
    int vida=0,mana=0;
};

void cadastrarnpc(person npc[], int n_npcs){
    for (int i = 0; i<n_npcs; i++){
        std::cout << "digite o nome do npc["<<i+1<<"]: ";
        std::getline(std::cin >> std::ws, npc[i].nome);
        std::cout << "digite a vida: ";
        std::cin >> npc[i].vida;
        std::cout << "digite a mana: ";
        std::cin >> npc[i].mana;

        std::cout << "npc cadastrado!\n\n";
    }
};

void buscarnpc(person npc[],int n_npcs, std::string nome){
    bool busca=false;
    for (int i = 0; i<n_npcs; i++){
        if (npc[i].nome==nome) {
            std::cout << "npc encontrado!";
            std::cout << "\nnome: "<<npc[i].nome;
            std::cout << "\nvida: "<<npc[i].vida;
            std::cout << "\nmana: "<<npc[i].mana<<"\n";

            busca=true;
            break;
        }
    }

    if (busca==false) {
        std::cout << "npc nao encontrado!!\n";
    }
};

void aumentarvida(person npc[],int n_npcs, std::string nome, int vidabonus){
    bool busca=false;
    for (int i = 0; i<n_npcs; i++){
        if (npc[i].nome==nome) {
            npc[i].vida+=vidabonus;

            busca=true;
            break;
        }
    }

    if (busca==false) {
        std::cout << "npc nao encontrado!!\n";
    }
};

int main(){
        person npc[quantidade];
        std::string buscapornpc;
        int vidabonus=0;

        cadastrarnpc(npc,quantidade);

        std::cout << "digite o nome do npc que voce deseja encontrar: ";
        std::getline(std::cin >> std::ws, buscapornpc);

        buscarnpc(npc,quantidade,buscapornpc);

        std::cout << "digite a vida bonus desse npc: ";
        std::cin >> vidabonus;

        aumentarvida(npc,quantidade,buscapornpc,vidabonus);

        buscarnpc(npc,quantidade,buscapornpc);
    return 0;
}