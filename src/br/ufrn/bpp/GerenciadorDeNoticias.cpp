#include "GerenciadorDeNoticias.h"
#include <iostream>
#include <algorithm>

void GerenciadorDeNoticias::adicionarNoticia(const std::string& texto,const std::string& classificacao) {
    if (!validarNoticia(texto, classificacao)) {
        return;
    }

    Noticia novaNoticia;
    novaNoticia.texto = texto;
    novaNoticia.classificacao = toUpper(classificacao);

    noticias.push_back(novaNoticia);
}

void GerenciadorDeNoticias::listarNoticias() const {
    for (int i = 0; i < noticias.size(); i++) {
        std::cout << "Texto: " << noticias[i].texto << std::endl;
        std::cout << "Classificacao: " << noticias[i].classificacao << std::endl;
        std::cout << "-------------------" << std::endl;
    }
}

bool GerenciadorDeNoticias::validarNoticia(const std::string& texto, const std::string& classificacao) const {
    if (texto == "") {
        std::cout << "Erro: o texto nao pode ser vazio." << std::endl;
        return false;
    }
    if (!validarClassificacao(classificacao)) {
        std::cout << "Erro: classificacao invalida. Use: confiavel, duvidosa ou falsa." << std::endl;
        return false;
    }
    return true;
}

bool GerenciadorDeNoticias::validarClassificacao(const std::string& classificacao) const {
    std::string upper = classificacao;
    std::transform(upper.begin(), upper.end(), upper.begin(), ::toupper);

    return upper == ""
        || upper == "CONFIAVEL"
        || upper == "DUVIDOSA"
        || upper == "FALSA";
}

std::string GerenciadorDeNoticias::toUpper(std::string texto) {
    std::transform(texto.begin(), texto.end(), texto.begin(), ::toupper);
    return texto;
}