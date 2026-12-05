#include <iostream>
#include <string>

int main(){
    int n=0;

    std::cout << "digite um numero: ";
    std::cin >> n;

    while (n!=0 && n>0)
    {
        std::cout << n<<"\n";
        n--;
    }
    std::cout << "fim da contagem\n";
    
    return 0;
}