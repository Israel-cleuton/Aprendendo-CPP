#include <iostream>

void mostrarvidas(int vidanpcs[],int npcscadastrados ){
    for (int i = 0; i<npcscadastrados; i++){
        std::cout << "vida do npc["<<i+1<<"]: "<<vidanpcs[i]<<"\n";
    }
};

float calcularmedia(int vidanpcs[],int npcscadastrados){
    float media=0;
    for (int i = 0; i<npcscadastrados; i++){
        media+=vidanpcs[i];
    }
    return media/npcscadastrados;
};

int main(){
    int npc[4];
    float media=0;
    for (int i = 0; i<4; i++){
        std::cout << "digite a vida do npc["<<i+1<<"]: ";
        std::cin >> npc[i];
    }
    media=calcularmedia(npc,4);
    mostrarvidas(npc,4);
    std::cout << "\nmedia dos npcs: "<<media;
    return 0;
}