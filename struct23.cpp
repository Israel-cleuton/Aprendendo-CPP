#include <iostream>
#include <string>

struct person {
    std::string nome;
    int vida=0,mana=0,nvl=0;
};

int main(){
        person npc[5],comparador;

        for (int i = 0; i < 5; i++)
        {
            std::cout << "digite os dados do npc["<<i+1<<"]: \n";
            std::cout << "nome: ";
            std::getline(std::cin >> std::ws, npc[i].nome);
            std::cout << "vida: ";
            std::cin >> npc[i].vida;
            std::cout << "mana: ";
            std::cin >> npc[i].mana;
            std::cout << "nivel: ";
            std::cin >> npc[i].nvl;
            std::cout << "\n";
        }

        for (int i = 0; i < 5; i++)
        {
            std::cout << "npc["<<i+1<<"]: ";
            std::cout << "nome: "<<npc[i].nome<<"\n";
            std::cout << "vida: "<<npc[i].vida<<"\n";
            std::cout << "mana: "<<npc[i].mana<<"\n";
            std::cout << "nivel: "<<npc[i].nvl<<"\n\n";
        }
        
        for (int i = 0; i < 5; i++){

            for (int j = 0; j < 4-i; j++){
                
                        if (npc[j].nvl>npc[j+1].nvl) {
                                comparador=npc[j];
                                npc[j]=npc[j+1];
                                npc[j+1]=comparador;
                        } 
                    
            }
            
        }

        std::cout << "npc's por ordem de nivel crescente:\n";

        for (int i = 0; i < 5; i++)
        {
            std::cout << "npc["<<i+1<<"]: \n";
            std::cout << "nome: "<<npc[i].nome<<"\n";
            std::cout << "vida: "<<npc[i].vida<<"\n";
            std::cout << "mana: "<<npc[i].mana<<"\n";
            std::cout << "nivel: "<<npc[i].nvl<<"\n\n";
        }
        

    return 0;
}