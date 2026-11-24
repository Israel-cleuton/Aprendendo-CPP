#include <iostream>
#include <string>

struct person
{
    std::string nome;
    int vida=0;
    int mana=0;
    int nivel=0;
};


int main(){
        person npc[3];
        std::string busca;
        bool res_busca=false,npc_atualizado=false;
        int escolha=0;

        for (int i = 0; i < 3; i++)
        {
            std::cout << "digite os dados do npc["<<i+1<<"]: \n";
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
        
        std::cout << "digite o nome do npc que deseja modificar: ";
        std::getline(std::cin >> std::ws, busca);

        for (int i = 0; i < 3; i++)
        {
            if (busca==npc[i].nome) {
                std::cout << "npc "<<busca<<" encontrado!\n";
                std::cout << "dados: \n";
                std::cout << "nome: "<<npc[i].nome<<"\n";
                std::cout << "vida: "<<npc[i].vida<<"\n";
                std::cout << "mana: "<<npc[i].mana<<"\n";
                std::cout << "nivel: "<<npc[i].nivel<<"\n";
                std::cout << "\n";

                res_busca=true;
                
                std::cout << "escolha qual atributo voce deseja modificar de "<<busca<<":\n";
                std::cout << "1-vida\n";
                std::cout << "2-mana\n";
                std::cout << "3-nivel\n\n";

                std::cout << "escolha: ";
                std::cin >> escolha;
                std::cout << "\n";

                    switch (escolha){
                        case 1:
                            std::cout << "nova vida: ";
                            std::cin >> npc[i].vida;
                            npc_atualizado=true;
                            std::cout << "\n";
                        break;
                        case 2:
                            std::cout << "nova mana: ";
                            std::cin >> npc[i].mana;
                            npc_atualizado=true;
                            std::cout << "\n";
                        break;
                        case 3:
                            std::cout << "novo nivel: ";
                            std::cin >> npc[i].nivel;
                            npc_atualizado=true;
                            std::cout << "\n";
                        break;
                        default:
                            std::cout << "opçao invalida";
                        break;
                    }

                if (res_busca==true && npc_atualizado==true) {
                std::cout << "npc "<<busca<<" atualizado: \n";
                std::cout << "nome: "<<npc[i].nome<<"\n";
                std::cout << "vida: "<<npc[i].vida<<"\n";
                std::cout << "mana: "<<npc[i].mana<<"\n";
                std::cout << "nivel: "<<npc[i].nivel<<"\n";
                }
                break;
            }

        }
        
        if (res_busca==false && npc_atualizado==false) {
            std::cout << "\nnpc nao encontrado!\n";
        } else if(res_busca==true && npc_atualizado==false){
            std::cout << "\na modificaçao falhou!\n";
        }
    return 0;
}