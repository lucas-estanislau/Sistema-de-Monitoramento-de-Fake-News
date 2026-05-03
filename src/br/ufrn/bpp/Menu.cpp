#include "Menu.h"

void menu(GerenciadorDeNoticias& gerenciador) {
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
                gerenciador.adicionarNoticiaManual();
                break;
            case 2:
                gerenciador.adicionarNoticiaAutomatica();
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
    }
}