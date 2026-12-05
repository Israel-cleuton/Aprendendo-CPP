#include <iostream>

int main(){
        int esc=1;

        while (esc!=0)
        {
            std::cout << "escolha uma opcao: \n";
            std::cout << "1-dizer ola\n";
            std::cout << "2-mostrar mensagem de despedida\n";
            std::cout << "3-mostrar um mensagem sobre c++\n";
            std::cout << "0-sair\n";
            std::cin >> esc;

            switch (esc)
            {
            case 1:
                std::cout << "ola mundo\n";
            break;
            case 2:
                std::cout << "adeus, ate mais\n";
            break;
            case 3:
                std::cout << "c++ e complicado\n";
            break;
            case 0:
                std::cout << "programa encerrado\n";
            break;
            default:
                std::cout << "opçao nao existente\n";
            break;
            }
            std::cout << "\n";
        }
        
    return 0;
}