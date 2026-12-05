#include <iostream>

int main(){
        int soma=0, n=1;
        
        while (n!=0)
        {
            std::cout << "digite numeros inteiros:";
            std::cin >> n;
            
            soma+=n;
        }

        std::cout << "soma dos numeros: "<<soma;
        
    return 0;
}