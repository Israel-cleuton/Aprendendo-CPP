#include <iostream>
#include <string>

struct person{ //dados dos npcs
    std::string nome;
    int vida=0,mana=0,nivel=0;
    bool ativo=true;
};

person cadastrarnpc(){
    person npc;
    std::cout << "\nncadastrar npc!!\n";
    std::cout << "nome: ";
    std::getline(std::cin >> std::ws, npc.nome);
    std::cout << "vida: ";
    std::cin >> npc.vida;
    std::cout << "mana: ";
    std::cin >> npc.mana;
    std::cout << "nivel: ";
    std::cin >> npc.nivel;
    std::cout << "\n";
    return npc;
};

void mostrarnpc(person npc[],int n1){
std::cout << "npcs ativos: \n";
    for (int i = 0; i<n1; i++){
        if (npc[i].ativo==true) {
            std::cout << "nome: "<<npc[i].nome<<"\n";
            std::cout << "vida: "<<npc[i].vida<<"\n";
            std::cout << "mana: "<<npc[i].mana<<"\n";
            std::cout << "nivel: "<<npc[i].nivel<<"\n\n";
        }
    }
};

int buscarnpc(person npc[], std::string nome, int n1 ){
    for (int i = 0; i < n1; i++){
        if (npc[i].nome==nome && npc[i].ativo==true) {
            return i;
        }
    }

    return-1;
};

void aumentarvida(person& npc, int vidabonus=10){
    npc.vida+=vidabonus;
};

void melhoraratributo(person& npc, int atributobonus){
    npc.vida+=atributobonus;
};

void melhoraratributo(person& npc, int atributobonus, bool atributo){
    if (atributo==0) {
        npc.vida+=atributobonus;
    }else if(atributo!=0){
       npc.mana+=atributobonus;
    }
};

float calcularmediadevida(person npc[], int npcscriados){
    float mediadevida=0;
    int ativos=0;
    for (int i = 0; i<npcscriados; i++){
        if (npc[i].ativo==true) {
            mediadevida+=npc[i].vida;
            ativos++;
        }
    }

    if (ativos==0) {
        return 0;
    }
            return mediadevida/=ativos;
};

int npcsativos(person npc[],int npcscriados){
    int npcsativos=0;
    for (int i = 0; i<npcscriados; i++){
        if (npc[i].ativo==true) {
            npcsativos++;
        }
    }
    return npcsativos;
};

int main(){
    person npc[4];
    int npcscriados=0,menuprincipal=1,indicedenpc=0,atributorbonus=0, npcsativos1=0;
    float mediadevida1=0;
    std::string nomeparabuscadeindice;
    bool escolha=0;

    while (menuprincipal!=0){

        std::cout << "===========menu principal===========\n";
        std::cout << "1-cadastrar npc.\n";
        std::cout << "2-listar npc's ativos.\n";
        std::cout << "3-buscar por npc\n";
        std::cout << "4-aumentar vida.\n";
        std::cout << "5-melhorar atributo.\n";
        std::cout << "6-calcular media de vida dos npcs.\n";
        std::cout << "7-contar npcs ativos.\n";
        std::cout << "0-encerrar programa.\n";
        std::cin >> menuprincipal;

        switch(menuprincipal){
           case 1://cadastrar npc
            if (npcscriados<4) {
                npc[npcscriados]=cadastrarnpc();
                npcscriados++;
            } else if (npcscriados==4){
                std::cout << "todos os npcs ja foram cadastrados!!\n";
            }
           break;
           case 2://listar npc
              if (npcscriados>0) {
                  mostrarnpc(npc, npcscriados);
              }else{
                  std::cout << "nenhum npc cadastrado!!\n\n";
              }
           break;
           case 3://buscar npc
            if (npcscriados!=0) {
                std::cout << "buscar npc\n";
                std::cout << "digite o nome do npc: ";
                std::getline(std::cin >> std::ws, nomeparabuscadeindice);
                indicedenpc=buscarnpc(npc,nomeparabuscadeindice,npcscriados);

                if (indicedenpc>=0 && indicedenpc<npcscriados) {
                    std::cout << "\nnpc encontrado!!\n";
                    std::cout << "nome: "<<npc[indicedenpc].nome<<"\n";
                    std::cout << "vida: "<<npc[indicedenpc].vida<<"\n";
                    std::cout << "mana: "<<npc[indicedenpc].mana<<"\n";
                    std::cout << "nivel: "<<npc[indicedenpc].nivel<<"\n\n";
                } else if(indicedenpc==-1){
                   std::cout <<"npc nao encontrado\n\n";
                }
            } else if(npcscriados==0){
               std::cout <<"nenhum npc foi cadastrado ainda!!\n\n";
            }
           break;
           case 4://aumentar vida
                if (npcscriados!=0) {
                    std::cout << "aumentar a vida\n";
                    std::cout << "digite nome do npc que voce deseja aumentar a vida: ";
                    std::getline(std::cin >> std::ws, nomeparabuscadeindice);
                    indicedenpc=buscarnpc(npc,nomeparabuscadeindice,npcscriados);

                    if (indicedenpc>=0 && indicedenpc<npcscriados) {
                        aumentarvida(npc[indicedenpc]); 
                        std::cout << "o npc "<<npc[indicedenpc].nome<<" teve sua vida aumentada!!\n\n";
                    }else if(indicedenpc==-1){
                        std::cout << "npc nao encontrado!!\n\n";
                    }
                }else if(npcscriados==0){
                    std::cout << "nenhum npc foi cadastrado ainda!!\n\n";
                }
           break;
           case 5://melhorar atributo
                if (npcscriados!=0) {
                    std::cout << "aumenter atributo.\n";
                    std::cout << "digite nome do npc que voce deseja aumentar o atributo: ";
                    std::getline(std::cin >> std::ws, nomeparabuscadeindice);
                    indicedenpc=buscarnpc(npc,nomeparabuscadeindice,npcscriados);
                    
                    if (indicedenpc>=0 && indicedenpc<npcscriados) {
                        std::cout << "agora digite qual atributo vc deseja aumentar:\n";
                        std::cout << "0-vida\n";
                        std::cout << "1-mana\n";
                        std::cin >> escolha;
                        if (escolha==false) {
                            std::cout << "digite o valor: ";
                            std::cin >> atributorbonus;
                            melhoraratributo(npc[indicedenpc],atributorbonus);
                            std::cout << "vida melhorada!!\n\n";
                        }else if(escolha==true){
                            std::cout << "digite o valor: ";
                            std::cin >> atributorbonus;
                            melhoraratributo(npc[indicedenpc],atributorbonus,escolha);
                            std::cout << "mana melhorada!!\n\n";
                        }
                    }else if(indicedenpc==-1){
                        std::cout << "npc nao encontrado!!\n\n";
                    }
                }else if(npcscriados==0){
                    std::cout << "nenhum npc foi cadastrado ainda!!\n\n";
                }
           break;
           case 6://calcular media de vida
           if (npcscriados!=0) {
            std::cout << "calcular media de vida dos npcs cadastrados.\n";
            mediadevida1=calcularmediadevida(npc,npcscriados);
            if (npcsativos(npc,npcscriados)>0) {
                std::cout << "media de vida dos npcs: "<<mediadevida1<<"\n\n";
            }else{
                std::cout << "nao existe npcs ativos para fazer o calculo de media!!\n\n";
            }
           }else if(npcscriados==0){
            std::cout << "nenhum npc foi cadastrado ainda!!\n\n";
           }
           break;
           case 7://contar npcs ativos
              if (npcscriados!=0) {
                std::cout << "contar npcs ativos.\n";
                npcsativos1=npcsativos(npc,npcscriados);
                std::cout << "npcs ativos: "<<npcsativos1<<"\n\n";
              }else if(npcscriados==0){
                std::cout << "nenhum npc foi cadastrado ainda!!\n\n";
              }
           break;
           case 0:
              std::cout << "encerrando programa....\n\n";
           break;
           default: 
              std::cout << "faca um escolha disponivel!!\n\n";
           break;
        }
    }
    return 0;
}