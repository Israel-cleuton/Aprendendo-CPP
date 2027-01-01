#include <iostream>

int main(){
        int vida=100, mana=50,nivel=10;

        std::cout << "vida: "<<vida;
        std::cout << "\nmana: "<<mana;
        std::cout << "\nnivel: "<<nivel;

        std::cout << "\n\nenderecos de memoria:\n\n";
        std::cout << "vida: "<<&vida;
        std::cout << "\nmana: "<<&mana;
        std::cout << "\nnivel: "<<&nivel;

    return 0;
}