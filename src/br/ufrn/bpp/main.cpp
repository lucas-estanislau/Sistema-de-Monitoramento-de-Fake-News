#include <iostream>
#include <string>
#include "GerenciadorDeNoticias.h"

GerenciadorDeNoticias gerenciador;

void add_manual() {
    std::string texto, classificacao;

    std::cout << "Digite o texto: ";
    getline(std::cin, texto);

    while (classificacao == "") {
        std::cout << "Digite a classificacao (confiavel, duvidosa, falsa): ";
        getline(std::cin, classificacao);
        if (classificacao == "") {
            std::cout << "Classificacao obrigatoria no modo manual." << std::endl;
        }
    }

    gerenciador.adicionar(texto, classificacao);
}

void add_auto() {
    std::string texto;
    std::cout << "Digite o texto: ";
    getline(std::cin, texto);

    gerenciador.adicionar(texto);
}

void menu() {
    while (true) {
        std::cout << "1 - adicionar manual" << std::endl;
        std::cout << "2 - adicionar automatico" << std::endl;
        std::cout << "3 - listar" << std::endl;
        std::cout << "4 - sair" << std::endl;
        std::string op;
        getline(std::cin, op);
        if (op == "1") {
            add_manual();
        } else if (op == "2") {
            add_auto();
        } else if (op == "3") {
            gerenciador.listar();
        } else if (op == "4") {
            break;
        } else {
            std::cout << "errado" << std::endl;
        }
    }
}

int main() {
    menu();
    return 0;
}