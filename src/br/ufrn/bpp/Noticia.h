#pragma once
#include <string>

/*
* @struct Noticia
* @brief Estrutura básica de dados para representar uma notícia no sistema.
*/
struct Noticia {
    std::string texto; // O corpo do texto da notícia
    std::string classificacao; // Uma entre (CONFIAVEL, DUVIDOSA ou FALSA)
};