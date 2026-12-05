#include <iostream>

int main(){

    int a=0,n1=0;
    float n2=0;
        while (a!=-1)
        {
            std::cout << "digite um numero inteiro: ";
            std::cin >> a;
            
            if (a==-1) {
                
            } else {
                n1++;
                n2+=a;
            }


        }
        std::cout << "numeros digitados: "<<n1<<"\n";
        std::cout << "soma dos numeros: "<<n2<<"\n";
        if (n1==0) {
            std::cout << "nao e possivel calcular as medias\n";
        } else
        {
            n2/=n1;
            std::cout << "media dos numeros: "<< n2 <<"\n";
        }
    return 0;
}