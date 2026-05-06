#ifndef MENU_H
#define MENU_H

#include <iostream>
#include "GerenciadorDeNoticias.h"

/*
* @brief Exibe o menu interativo e processa as escolhas do usuário.
* * Essa função controla o fluxo principal de entrada e saída do programa,
* * permitindo ao usuário navegar pelas funcionalidades do GerenciadorDeNoticias.
* @param gerenciador Referência para o gerenciador que será manipulado.
*/
void menu(GerenciadorDeNoticias& gerenciador);

#endif