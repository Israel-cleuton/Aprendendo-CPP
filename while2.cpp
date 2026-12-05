#include <iostream>
#include <string>

int main(){
    int n=0;
    
    std::cout << "digite um numero entre 1 e 10: ";
    std::cin >> n;
    while (n<1 || n>10)
    {
        std::cout << "digite novamente: ";
        std::cin >> n;
    }

    std::cout << "entrada aceita.";
    
    return 0;
}