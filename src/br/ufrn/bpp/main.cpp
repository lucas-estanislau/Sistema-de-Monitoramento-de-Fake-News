#include <iostream>
#include <string>
#include "GerenciadorDeNoticias.h"

GerenciadorDeNoticias gerenciador;
AnalisadorDeNoticias analisador;

void adicionarNoticiaManual() {
    std::string texto, classificacao;

    std::cout << "Digite o texto: ";
    getline(std::cin, texto);

    while (classificacao == "") {
        std::cout << "Digite a classificacao (CONFIAVEL, DUVIDOSA, FALSA): ";
        getline(std::cin, classificacao);
        if (classificacao == "") {
            std::cout << "Classificacao obrigatoria no modo manual." << std::endl;
        }
    }

    gerenciador.adicionarNoticia(texto, classificacao);
}

void adicionarNoticiaAutomatica() {
    std::string texto, classificacao;

    std::cout << "Digite o texto: ";
    getline(std::cin, texto);

    classificacao = analisador.classificar(texto);

    gerenciador.adicionarNoticia(texto, classificacao);
}

void menu() {
    while (true) {
        std::cout << "1 - Adicionar manual" << std::endl;
        std::cout << "2 - Adicionar automatico" << std::endl;
        std::cout << "3 - Listar" << std::endl;
        std::cout << "4 - Sair" << std::endl;
        
        int opcao;
        std::cin >> opcao;
        std::cin.ignore();

        switch (opcao) {
            case 1:
                adicionarNoticiaManual();
                break;
            case 2:
                adicionarNoticiaAutomatica();
                break;
            case 3: 
                gerenciador.listarNoticias();
                break;
            case 4:
                return;
                break;
        default:
            std::cout << "Opcao invalida." << std::endl;
            break;
        }
        /*if (opcao == "1") {
            adicionarNoticiaManual();
        } else if (opcao == "2") {
            adicionarNoticiaAutomatica();
        } else if (opcao == "3") {
            gerenciador.listarNoticias();
        } else if (opcao == "4") {
            break;
        } else {
            std::cout << "Opcao invalida." << std::endl;
        }*/
    }
}

int main() {
    menu();
    return 0;
}