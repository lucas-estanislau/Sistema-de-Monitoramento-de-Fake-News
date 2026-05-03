#pragma once
#include <vector>
#include <string>
#include "Noticia.h"
#include "AnalisadorDeNoticias.h"

class GerenciadorDeNoticias {
    public:
        void adicionarNoticiaManual();
        void adicionarNoticiaAutomatica();
        void adicionarNoticia(const std::string& texto, const std::string& classificacao);
        void listarNoticias() const;

    private:
        std::vector<Noticia> noticias;
        AnalisadorDeNoticias analisador;

        bool validarNoticia(const std::string& texto, const std::string& classificacao) const;
        bool validarClassificacao(const std::string& classificacao) const;
        std::string converterParaMaiusculas(std::string texto) const;
};