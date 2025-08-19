#include <iostream>
#include <locale>
#include <limits>
#include <string>
#include <cctype> // Tolower

int main()
{
    system("chcp 65001");
    setlocale(LC_ALL, "portuguese.UTF-8");

    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif // _WIN32

    int quantidade = 0;
    // Validação
    std::cout << "\nDigite a quantidade para cadastro de grupo: ";
    while(! (std::cin >> quantidade) || quantidade <= 0)
    {
        std::cout << "\nEntrada invalida. Digite um numero positivo valido: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    system("cls");

        std::string nome;
        char sexo;
        double peso = 0, maiorPeso = 0, mediaPeso = 0, pesoFeminino = 0;
        double menorPeso = std::numeric_limits<std::streamsize>::max();
        int sexoMasculino = 0, sexoFeminino = 0;

        for(int i = 0; i < quantidade; i++)
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "Digite seu nome: ";
            std::getline(std::cin, nome);

            std::cout << "Insira sexo em (M|F): ";
            while(std::cin >> sexo || std::cin.fail() )
            {
                sexo = tolower(sexo);
                if(sexo == 'm' || sexo == 'f') break;

                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "\nEntrada invalida. Insira M ou F: ";
            }

            std::cout << "Insira peso em (Kg): ";
            while( !(std::cin >> peso) || peso <= 0 )
            {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "\nEntrada invalida. Insira peso em (Kg): ";
            }

            if(peso < menorPeso)
            {
                menorPeso = peso;
            }

            if(sexo == 'm')
            {
                sexoMasculino++;
                if(peso > maiorPeso)
                {
                    maiorPeso = peso;
                }
            }

            if(sexo == 'f')
            {
                sexoFeminino++;
                pesoFeminino += peso;
                mediaPeso = pesoFeminino / sexoFeminino;
            }

            std::cout << std::endl;
        }

    std::cout << "\nQuantidade de pessoas do grupo: " << quantidade;
    std::cout << "\nMenor peso do grupo: " << menorPeso;
    if(sexoMasculino > 0)
    std::cout << "\nMaior peso dos homens: " << maiorPeso;
    if(sexoFeminino > 0)
    std::cout << "\nMedia de peso das mulheres: " << mediaPeso;

    std::cout << std::endl;

    return 0;
}
