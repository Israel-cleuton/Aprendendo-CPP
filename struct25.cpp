#include <iostream>
#include <string>

struct person
{
    std::string nome;
    int vida=0, mana=0, nvl=0;
    bool ativo=true;
};

int main(){
    person npc[5],troca,maiormana;
    
    //variaveis que usarei em varias opçoes
    bool gerenciador=true;
    bool primeiroencontrado = true;
    int capacidadenpc=0, escolhamenu=0,nivelminimo=0,vidaminima=0,npcsencontrados=0;
    float media=0;
    std::string busca;
    int escolhaitem=0;
    bool nomeexistente=false;
    //variaveis da opçao 1
    
    //variaveis da opçao 2

    //variaveis da opçao 3
    bool encontrado=true;
    //variaveis da opçao 4
    

    while (gerenciador==true){
        std::cout << "========== GERENCIADOR DE NPCS ==========\n\n";
        std::cout << "1-Cadastrar NPCs\n";
        std::cout << "2-listar NPCs\n";
        std::cout << "3-buscar NPC por nome\n";
        std::cout << "4-modificar NPC\n";
        std::cout << "5-excluir NPC\n";
        std::cout << "6-ordenar NPCs por nivel\n";
        std::cout << "7-filtrar npc\n";
        std::cout << "0-sair\n";
        std::cin >> escolhamenu;
        std::cout << "\n";

        switch (escolhamenu){
            case 1://cadastrar npcs
                 if (capacidadenpc <= 4) {

        nomeexistente = false;

        std::cout << "cadastrar npc:\n";
        std::cout << "cadastre o npc[" << capacidadenpc + 1 << "]:\n";

        std::cout << "nome: ";
        std::getline(std::cin >> std::ws, npc[capacidadenpc].nome);

        if (capacidadenpc > 0) {

            for (int i = 0; i < capacidadenpc; i++) {

                if (npc[capacidadenpc].nome == npc[i].nome) {
                    nomeexistente = true;
                    break;
                }
            }
        }

        if (nomeexistente == true) {

            std::cout << "esse nome ja esta cadastrado!\n\n";

        } else {

            std::cout << "vida: ";
            std::cin >> npc[capacidadenpc].vida;

            std::cout << "mana: ";
            std::cin >> npc[capacidadenpc].mana;

            std::cout << "nivel: ";
            std::cin >> npc[capacidadenpc].nvl;

            std::cout << "npc cadastrado!\n\n";

            capacidadenpc++;
        }

    } else {

        std::cout << "todos os npcs ja foram cadastrados!\n\n";
    }
            break;

            case 2://listar NPCs
                std::cout << "NPCs listados: \n";

                for (int i = 0; i < capacidadenpc; i++){
                    if (npc[i].ativo==true) {
                        std::cout << "npc["<<i+1<<"]:\n";
                        std::cout << "nome: "<<npc[i].nome<<"\n";
                        std::cout << "vida: "<<npc[i].vida<<"\n";
                        std::cout << "mana: "<<npc[i].mana<<"\n";
                        std::cout << "nivel: "<<npc[i].nvl<<"\n";
                        std::cout << "modo: ativo\n\n";
                    }
                }
                
            break;

            case 3://Buscar NPC por nome
            encontrado=false;
                std::cout << "buscando NPC por nome: \n";
                std::cout << "digite o nome: ";
                std::getline(std::cin >> std::ws, busca);

                for (int i = 0; i < capacidadenpc; i++){

                    if (busca==npc[i].nome) {
                        if(npc[i].ativo==true){
                            std::cout << "nome: "<<npc[i].nome<<"\n";
                            std::cout << "vida: "<<npc[i].vida<<"\n";
                            std::cout << "mana: "<<npc[i].mana<<"\n";
                            std::cout << "nivel: "<<npc[i].nvl<<"\n";
                            std::cout << "modo: ativo\n\n";

                            encontrado=true;
                            break;
                        }else if(npc[i].ativo==false){
                            std::cout << "npc excluido\n";
                            encontrado=true;
                            break;
                        }
                    }else if (i==capacidadenpc-1 && encontrado==false){
                        std::cout << "npc nao encontrado!\n\n";
                    }
                } 
            
                if (capacidadenpc==0){
                    std::cout << "nenhum npc cadastrado\n\n";
                }
            break;

            case 4://modificar NPC
                encontrado=false;
                if (capacidadenpc>0) {
                    std::cout << "modificar npc\n";
                    std::cout << "digite o nome do npc que voce deseja modificar: ";
                    std::getline(std::cin >> std::ws, busca);

                        for (int i = 0; i < capacidadenpc; i++){
                            if (busca==npc[i].nome) {
                                if (npc[i].ativo==true) {
                                    std::cout << "digite qual atributo voce deseja modificar: \n";
                                    std::cout << "1-vida\n";
                                    std::cout << "2-mana\n";
                                    std::cout << "3-nivel\n";
                                    std::cin >> escolhaitem;

                                    switch (escolhaitem){
                                        case 1:
                                        std::cout << "novo valor: ";
                                        std::cin >> npc[i].vida;
                                        break;
                                        case 2:
                                        std::cout << "novo valor: ";
                                        std::cin >> npc[i].mana;
                                        break;
                                        case 3:
                                        std::cout << "novo valor: ";
                                        std::cin >> npc[i].nvl;
                                        break;
                                        default:
                                            std::cout << "opcao inexistente\n";
                                            std::cout << "a modificacao falhou\n";
                                        break;
                                    }
                                    
                                }else{
                                    std::cout << "esse npc foi excluido\n";
                                }
                                encontrado=true;
                                break;
                            }
                        }
                        if (encontrado==false) {
                            std::cout << "npc inexistente\n";
                        }
                }else{
                    std::cout << "nenhum npc cadastrado\n";
                }
            break;

            case 5://excluir npc
                if (capacidadenpc>0) {
                    std::cout << "excluir npc\n";
                    std::cout << "digite o nome do npc que voce deseja excluir: ";
                    std::getline(std::cin >> std::ws, busca);

                    for (int i = 0; i < capacidadenpc; i++){
                        if (busca==npc[i].nome) {
                            if (npc[i].ativo==true) {
                                npc[i].ativo=false;
                                std::cout << "npc excluido\n";
                                encontrado=true;
                                break;
                            }else {
                                std::cout << "esse npc ja foi excluido\n";
                                encontrado=true;
                                break;
                            }
                        }
                    }

                    if (encontrado==false) {
                        std::cout << "npc inexistente\n";
                    }
                    
                } else {
                    std::cout << "nenhum npc cadastrado\n";
                }
                encontrado=false;
            break;

            case 6://ordenar por nivel
                std::cout << "ordenar por nivel:\n";

                for (int i = 0; i < capacidadenpc; i++){
                    for (int j = 0; j < capacidadenpc-1-i; j++){
                        if (npc[j].ativo==false && npc[j+1].ativo==true) {
                            
                            troca=npc[j];
                            npc[j]=npc[j+1];
                            npc[j+1]=troca;
                            
                        }
                    }
                }
                
                for (int i = 0; i < capacidadenpc; i++){
                    for (int j = 0; j < capacidadenpc-1-i; j++){
                        if (npc[j].nvl>npc[j+1].nvl) {
                            if (npc[j].ativo==true && npc[j+1].ativo==true) {
                                troca=npc[j];
                                npc[j]=npc[j+1];
                                npc[j+1]=troca;
                            } 
                        }
                    }
                }
                std::cout << "npc's ordenados\n";
                
            break;
            ;
            case 7://filtrar NPCs
                std::cout << "filtrar NPC's\n";
                std::cout << "digite o nivel minimo: ";
                std::cin >> nivelminimo;
                std::cout << "digite a vida minima: ";
                std::cin >> vidaminima;

                std::cout << "npcs encontrados: \n";
                for (int i = 0; i < capacidadenpc; i++){
                    if (npc[i].ativo==true) {
                        if (npc[i].nvl>=nivelminimo && npc[i].vida>=vidaminima) {
                            std::cout << "nome: "<<npc[i].nome<<"\n";
                            std::cout << "vida: "<<npc[i].vida<<"\n";
                            std::cout << "mana: "<<npc[i].mana<<"\n";
                            std::cout << "nivel: "<<npc[i].nvl<<"\n\n";

                            if (primeiroencontrado==true) {
                                maiormana=npc[i];
                                primeiroencontrado=false;
                            }else if(maiormana.mana<npc[i].mana){
                                maiormana=npc[i];
                            }

                            npcsencontrados++;
                            media+=npc[i].vida;
                        }
                    }
                }

                
                if (primeiroencontrado==false) {
                    std::cout << "npc com maior mana: \n";
                    std::cout << "nome: "<<maiormana.nome<<"\n";
                    std::cout << "vida: "<<maiormana.vida<<"\n";
                    std::cout << "mana: "<<maiormana.mana<<"\n";
                    std::cout << "nivel: "<<maiormana.nvl<<"\n\n";
                    media/=npcsencontrados;
                    std::cout << "media dos npcs encontrados: "<<media<<"\n";
                    std::cout << "npcs encontrados: "<<npcsencontrados<<"\n";
                }else{
                    std::cout << "nenhum npc atende as condiçoes.\n";
                }
                media=0;
                npcsencontrados=0;
                primeiroencontrado=true;
            break;

            case 0://sair
                gerenciador=false;
            break;
            
            default:
                std::cout << "opçao invalida\n\n";
            break;
            }
    
        }
    
    return 0;
}