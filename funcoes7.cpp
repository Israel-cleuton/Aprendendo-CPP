#include <iostream>
#include <string>

void subirnivel(int& nivelbase, int niveisasubir){
    nivelbase+=niveisasubir;
};

int calcularbonus( int nivel){
if (nivel<10) {
    return 5;
}else if(nivel>=10 && nivel<=20){
   return 10;
}else if(nivel>=21 && nivel<=50){
   return 20;
}else{
    return 30;
}
};

int main(){
std::string nome;
int nivelbase=0,niveisasubir=0,atributos=0;      
std::cout << "digite o nome do npc: ";
std::getline(std::cin >> std::ws, nome);
std::cout << "digite o nivel base dele: ";
std::cin >> nivelbase;
std::cout << "digite os niveis que ele ira subir: ";
std::cin >> niveisasubir;

subirnivel(nivelbase,niveisasubir);
atributos=calcularbonus(nivelbase);

std::cout << "\nnome: "<<nome;
std::cout << "\nnovo nivel: "<<nivelbase;
std::cout << "\nbonus de atributo: "<<atributos;
    return 0;
}