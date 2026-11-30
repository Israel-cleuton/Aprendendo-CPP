#include <iostream>
#include <string>

struct person
{
    std::string nome;
    int vida=0, mana=0,nvl=0;
};

int main(){
        person npc[5], maiormana;
        int vidaminima=0,nvlminimo=0,contador=0;
        float media=0;
        bool vrf=false;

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

        std::cout << "digite o nivel minimo: ";
        std::cin >> nvlminimo;
        std::cout << "digite a quantidade de vida minima: ";
        std::cin >> vidaminima;

        std::cout << "\n";

        std::cout << "npc's que atendem o criterio: \n";
        for (int i = 0; i < 5; i++)
        {
            if (npc[i].nvl>=nvlminimo && npc[i].vida>=vidaminima) {
                std::cout << "nome: "<<npc[i].nome<<"\n";
                std::cout << "vida: "<<npc[i].vida<<"\n";
                std::cout << "mana: "<<npc[i].mana<<"\n";
                std::cout << "nivel: "<<npc[i].nvl<<"\n\n";

                if (vrf==false) {
                    maiormana=npc[i];
                    vrf=true;
                }else if (maiormana.mana<npc[i].mana) {
                    maiormana=npc[i];
                }

                media+=npc[i].vida;
                contador++;
            }
        }

        if (vrf==false) {
            std::cout << "nenhum npc atendeu aos criterios.\n";
        } else {
            media/=contador;

            std::cout << "npc com maior mana: \n";
            std::cout << "nome: "<<maiormana.nome<<"\n";
            std::cout << "vida: "<<maiormana.vida<<"\n";
            std::cout << "mana: "<<maiormana.mana<<"\n";
            std::cout << "nivel: "<<maiormana.nvl<<"\n\n";

            std::cout << "npcs que atenderam os criterios: "<<contador<<"\n";
            std::cout << "media de vida dos npcs encontrados: "<<media<<"\n";

        }
        
    return 0;
}