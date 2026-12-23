#include <iostream>
#include <string>

struct person
{
    std::string nome;
    int vida=0,mana=0,nivel=0;
};

int calcularatributo(int n){
    return n*2;
};

int calcularatributo(int n1, int n2){
    return n1+n2;
};

float calcularatributo(float n1, int n2){
    return n2*n1;
};

int main(){
    person npc;
    float multi=2;

    std::cout << "nome: ";
    std::getline(std::cin >> std::ws, npc.nome);
    std::cout << "vida: ";
    std::cin >> npc.vida;
    std::cout << "mana: ";
    std::cin >> npc.mana;
    std::cout << "nivel: ";
    std::cin >> npc.nivel;

    std::cout << "\nagora iremos dolbrar a vida.\n";
    npc.vida=calcularatributo(npc.vida);
    std::cout << "vida dolbrada!!\n";
    std::cout << "vamos somar a mana com a vida!!\n";
    npc.mana=calcularatributo(npc.mana, npc.vida);
    std::cout << "mana somada!!\n";
    std::cout << "agora vamos multiplicar o nivel por dois!!\n";
    npc.nivel=calcularatributo(multi,npc.nivel);
    std::cout << "nivel multiplicado!!\n";

    std::cout << "\natributos do npc:\n";
    std::cout << "nome: "<<npc.nome;
    std::cout << "\nvida: "<<npc.vida;
    std::cout << "\nmana: "<<npc.mana;
    std::cout << "\nnivel: "<<npc.nivel;
    return 0;
}