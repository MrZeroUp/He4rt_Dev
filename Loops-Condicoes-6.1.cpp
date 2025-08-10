#include <iostream>

/*
    Construir um programa que :
        - Ler o peso e definir sexo masculino / feminino de um conjunto de várias pessoas.

    O usuário irá informar :
        - Quantidade exata de pessoas.
        - Calcular e escrever o menor peso do grupo de pessoas.
        - Maior peso dos homens.
        - média de peso das mulheres.
*/

int main()
{
    std::cout << "\nCADASTRO DE GRUPO" << std::endl;

    system("chcp 65001");
    std::setlocale(LC_ALL, "portuguese.UTF-8");

    int quantidade, i = 0, sexo_Masculino = 0, sexo_Feminino = 0;
    double peso = 0, peso_Masculino = 0, peso_Feminino = 0, menor_Peso_Grupo = 0, maior_Peso_Homens = 0;
    std::string nome;
    char sexo = 'm';

    std::cout << "\nDigite a quantidade de pessoas para cadastro : ";
    std::cin >> quantidade;

    system("cls");

    while(i < quantidade)
    {
        std::cin.ignore();

        std::cout << "\nDigite seu nome : ";
        std::getline(std::cin, nome);
        i++;

        std::cout << nome << " - número de cadastro : " << (i + 0);
        std::cout << " - Insira seu sexo [ M | F ] : ";
        std::cin >> sexo;

        std::cout << "Digite seu peso : ";
        std::cin >> peso;

        if(sexo == 'm' || sexo == 'M')
        {
            sexo_Masculino += 1;
            peso_Masculino += peso;

            maior_Peso_Homens = peso_Masculino / sexo_Masculino;

/*Funcional, mas errado
            if(peso > maior_Peso_Homens)
            {
                maior_Peso_Homens = peso;
            }
*/

        }else if(sexo == 'f' || sexo == 'F')
        {
            sexo_Feminino += 1;
            peso_Feminino += peso;
        }else
        {
            std::cout << "\nERRO" << std::endl;
        }

            menor_Peso_Grupo = ( peso_Feminino + peso_Masculino ) / quantidade;

    }

    std::cout << "\nQuantidade exata de pessoas : " << quantidade;
    std::cout << "\nMenor peso do grupo de pessoas : " << menor_Peso_Grupo;
    // std::cout << "\nHomens : " << sexo_Masculino;
    // std::cout << "\nMulheres : " << sexo_Feminino;
    std::cout << "\nMaior peso dos Homens : " << maior_Peso_Homens;
    std::cout << "\nMédia de peso das Mulheres : " << peso_Feminino / sexo_Feminino;

    std::cout << std::endl;

    return 0;
}
