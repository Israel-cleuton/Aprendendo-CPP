#include <iostream>
#include <string>

struct person{
    std::string nome;
    int vida=0,mana=0,nivel=0;
    bool ativo=true;
};

int main(){
        person npc[4];
        std::string excluir;
        bool encontrado=false;

        for (int i = 0; i < 4; i++)
        {
            std::cout << "digite os dados do npc["<<i+1<<"]:\n";
            std::cout << "nome: ";
            std::getline(std::cin >> std::ws, npc[i].nome);
            std::cout << "vida: ";
            std::cin >> npc[i].vida;
            std::cout << "mana: ";
            std::cin >> npc[i].mana;
            std::cout << "nivel: ";
            std::cin >> npc[i].nivel;
            std::cout << "\n";
        }

        for (int i = 0; i < 4; i++)
        {
            std::cout << "npc["<<i+1<<"]:\n";
            std::cout << "nome: "<<npc[i].nome<<"\n"; 
            std::cout << "vida: "<<npc[i].vida<<"\n";
            std::cout << "mana: "<<npc[i].mana<<"\n"; 
            std::cout << "nivel: "<<npc[i].nivel<<"\n\n"; 
        }

        std::cout << "digite o nome do npc que voce deseja excluir: ";
        std::getline(std::cin >> std::ws, excluir);
        std::cout << "\n";
        
        for (int i = 0; i < 4; i++)
        {
            if (excluir==npc[i].nome && npc[i].ativo==true) {
                npc[i].ativo=false;
                encontrado=true;
            }else if(excluir==npc[i].nome && npc[i].ativo==false){
                std::cout << "npc ja inativo!\n";
                encontrado=true;
            }
        }

        if (encontrado==false) {
            std::cout << "npc nao encontrado\n";
        }

        std::cout << "npc's ativos: \n\n";
        for (int i = 0; i < 4; i++)
        {
            if (npc[i].ativo==true) {
                std::cout << "npc["<<i+1<<"]:\n";
                std::cout << "nome: "<<npc[i].nome<<"\n";
                std::cout << "vida: "<<npc[i].vida<<"\n";
                std::cout << "mana: "<<npc[i].mana<<"\n";
                std::cout << "nivel: "<<npc[i].nivel<<"\n\n";
            }
        }
        
        
    return 0;
}