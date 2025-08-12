#include <iostream>
#include <limits>
#include <locale>

/*
    OBJETIVO DO APRENDIZADO :
        - Aprender, compreender, entender sobre : Operadores relacionais e o uso de loops
        -
        - Aprender boas práticas de programação

    Construir um programa que :
        - Ler o peso                                                                                                    [-]
        - Definir sexo masculino / feminino de um conjunto de várias pessoas.        [-]

    O usuário irá informar :
        - Quantidade exata de pessoas.                                              [-]
        - Calcular e escrever o menor peso do grupo de pessoas.       [-]
        - Maior peso dos homens.                                                      [-]
        - média de peso das mulheres.                                              [-]
*/

int main()
{
    system("chcp 65001");
    setlocale(LC_ALL, "portuguese.UTF-8");
    system("cls");

    int quantidade;

    while(true)
    {
        std::cout << "\n ====================== \n = Cadastro de Grupo = \n ====================== " << std::endl;
        std::cout << "\nDigite a quantidade de pessoas para cadastro de grupo : ";
        std::cin >> quantidade;

        if(std::cin.fail() || quantidade <= 0)
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nEntrada invalida! Por favor, digite apenas numeros positivos";
        }
        else
        {
            break;
        }
    }
    system("cls");

    // Variáveis acumuladoras
    int sexo_Masculino = 0, sexo_Feminino = 0;
    double menorPeso = std::numeric_limits<double>::max();
    double maiorPesoHomens = 0.0;
    double somaPesoMulheres = 0.0;

    for (int i = 0; i < quantidade; i++)
    {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::string nome;
        char sexo;
        double peso = 0.0;

        std::cout << "\nDigite seu nome: ";
        std::getline(std::cin, nome);

        // Validação de sexo
        while (true)
        {
            std::cout << "[Nome]: " << nome << " [ID]: " << (i + 1) << " - Insira sexo (M/F): ";
            std::cin >> sexo;
            sexo = std::tolower(sexo);

            if (sexo == 'm' || sexo == 'f')
                break;

            std::cout << "Entrada inválida! Digite apenas [M] ou [F]: \n";
        }

        // Validação de peso
        while (true)
        {
            std::cout << "Digite seu peso (kg): ";
            std::cin >> peso;

            if (std::cin.fail() || peso <= 0)
            {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Entrada inválida! Digite um valor numérico positivo.\n";
            }
            else
            {
                break;
            }
        }

        // Atualiza contadores
        if (peso < menorPeso)
            menorPeso = peso;

        if (sexo == 'm')
        {
            sexo_Masculino++;
            if (peso > maiorPesoHomens)
                maiorPesoHomens = peso;
        }
        else
        {
            sexo_Feminino++;
            somaPesoMulheres += peso;
        }

        system("cls");
    }

    // Resultados
    std::cout << "\nQuantidade de pessoas: " << quantidade;
    std::cout << "\nMenor peso do grupo: " << menorPeso << " kg";
    if (sexo_Masculino > 0)
        std::cout << "\nMaior peso entre os homens: " << maiorPesoHomens << " kg";
    else
        std::cout << "\nNão houve homens cadastrados.";
    if (sexo_Feminino > 0)
        std::cout << "\nMedia de peso das mulheres: " << (somaPesoMulheres / sexo_Feminino) << " kg";
    else
        std::cout << "\nNão houve mulheres cadastradas.";

    std::cout << std::endl;

    return 0;
}
