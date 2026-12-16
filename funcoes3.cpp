#include <iostream>
#include <string>

void classificarNPC(std::string nome, int nivel){
    if (nivel<10) {
        std::cout << "nome: "<<nome<<"\n";
        std::cout << "classificacao: iniciante\n";
    }else if (nivel>=10 && nivel<=20){
        std::cout << "nome: "<<nome<<"\n";
        std::cout << "classificacao: experiente\n";
    }else if (nivel>=21 && nivel<=50){
        std::cout << "nome: "<<nome<<"\n";
        std::cout << "classificacao: veterano\n";
    }else{
        std::cout << "nome: "<<nome<<"\n";
        std::cout << "classificacao: lendario\n";
    }
    
};

int main(){
        for (int i = 0; i < 3; i++)
        {
        std::string nome;
        int nivel=0;

        std::cout << "digite o nome do npc: ";
        std::getline(std::cin >> std::ws, nome);
        std::cout << "digite o nivel dele: ";
        std::cin >> nivel;
        std::cout << "\n";

        classificarNPC(nome, nivel);
        }
        
    return 0;
}