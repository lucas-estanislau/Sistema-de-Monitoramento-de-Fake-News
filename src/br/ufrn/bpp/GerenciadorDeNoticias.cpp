#include "GerenciadorDeNoticias.h"
#include <iostream>
#include <algorithm>

void GerenciadorDeNoticias::adicionarNoticiaManual() {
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

    adicionarNoticia(texto, classificacao);
}

void GerenciadorDeNoticias::adicionarNoticiaAutomatica() {
    std::string texto, classificacao;

    std::cout << "Digite o texto: ";
    getline(std::cin, texto);

    classificacao = analisador.classificar(texto);

    adicionarNoticia(texto, classificacao);
}

void GerenciadorDeNoticias::adicionarNoticia(const std::string& texto,const std::string& classificacao) {
    if (!validarNoticia(texto, classificacao)) {
        return;
    }

    Noticia novaNoticia;
    novaNoticia.texto = texto;
    novaNoticia.classificacao = converterParaMaiusculas(classificacao);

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
    std::string classificacaoMaiuscula = converterParaMaiusculas(classificacao);

    return classificacaoMaiuscula == "CONFIAVEL" || classificacaoMaiuscula == "DUVIDOSA" || classificacaoMaiuscula == "FALSA";
}

std::string GerenciadorDeNoticias::converterParaMaiusculas(std::string texto) const {
    std::transform(texto.begin(), texto.end(), texto.begin(), ::toupper);
    return texto;
}