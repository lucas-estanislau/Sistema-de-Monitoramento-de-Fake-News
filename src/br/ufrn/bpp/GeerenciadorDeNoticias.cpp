#include "GerenciadorDeNoticias.h"
#include <iostream>
#include <algorithm>

void GerenciadorDeNoticias::adicionarNoticia(const std::string& texto, const std::string& classificacao) {
    if (!validarNoticia(texto, classificacao)) {
        return;
    }

    Noticia novaNoticia;
    novaNoticia.texto = texto;

    if (classificacao == "") {
        novaNoticia.classificacao = analisador.classificar(texto);
    } else {
        novaNoticia.classificacao = classificacao;
    }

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
    std::string lower = classificacao;
    std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

    return lower == ""
        || lower == "confiavel"
        || lower == "duvidosa"
        || lower == "falsa";
}